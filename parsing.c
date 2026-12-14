/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouabous <mouabous@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 22:14:43 by mouabous          #+#    #+#             */
/*   Updated: 2026/12/14 20:14:57 by mouabous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_set_rank(t_liste *stack)
{
	t_liste	*tmp;
	t_liste	*current;
	int		rank;

	tmp = stack;
	while (tmp)
	{
		rank = 0;
		current = stack;
		while (current)
		{
			if (current->content < tmp->content)
				rank++;
			current = current->next;
		}
		tmp->rank = rank;
		tmp = tmp->next;
	}
}

int	ft_count_arguments(int ac, char **av)
{
	int	i;
	int	len;

	i = 1;
	len = 0;
	while (i < ac)
		len += ft_word_count(av[i++]);
	return (len);
}

char	**ft_collect_arguments(int ac, char **av, int len)
{
	char	**kk;
	char	**tmp;
	int		i;
	int		j;
	int		k;

	i = 1;
	j = 0;
	kk = malloc(sizeof(char *) * (len + 1));
	if (!kk)
		return (NULL);
	while (i < ac)
	{
		tmp = ft_spliit(av[i++]);
		if (!tmp)
			return (free(kk), NULL);
		k = 0;
		while (tmp[k])
			kk[j++] = tmp[k++];
		free(tmp);
	}
	kk[j] = NULL;
	return (kk);
}


t_liste	*ft_create_list(char **kk)
{
	t_liste	*qq;
	t_liste	*last;
	t_liste	*new;
	int		j;
	int		index;

	index = 0;
	j = 0;
	qq = NULL;
	last = NULL;
	while (kk[j])
	{
		if (ft_check_int(ft_atol(kk[j])) == -1)
			return (free_list(qq), free_split(kk), NULL);
		new = malloc(sizeof(t_liste));
		if (!new)
			return (free_list(qq), free_split(kk), NULL);
		new->content = ft_atoi(kk[j++]);
		new->index = index++;
		new->rank = 0;
		new->next = NULL;
		ft_append(&qq, &last, new);
	}
	free_split(kk);
	ft_set_rank(qq);
	j = stack_size(qq);
	ft_convert_binary(qq,j);
	return (qq);
}

t_stack	*parsing(int ac, char **av)
{
	int		len;
	char	**kk;
	t_liste	*qq;

	if (argument_checker(ac, av) == -1)
		return (NULL);
	len = ft_count_arguments(ac, av);
	kk = ft_collect_arguments(ac, av, len);
	if (!kk)
		return (NULL);
	qq = ft_create_list(kk);
	if (ft_checkdup(qq) == -1)
		return (NULL);
	return (stack_init(qq,len));
}
