/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouabous <mouabous@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 22:14:43 by mouabous          #+#    #+#             */
/*   Updated: 2026/12/16 14:19:29 by mouabous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouabous <mouabous@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 22:14:43 by mouabous          #+#    #+#             */
/*   Updated: 2026/12/15 17:14:03 by mouabous         ###   ########.fr       */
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
			return (kk[j] = NULL, free_split(kk), NULL);
		k = 0;
		while (tmp[k])
			kk[j++] = tmp[k++];
		free(tmp);
	}
	kk[j] = NULL;
	return (kk);
}

static t_liste	*ft_build_list(char **kk)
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
			return (free_list(qq), NULL);
		new = malloc(sizeof(t_liste));
		if (!new)
			return (free_list(qq), NULL);
		new->content = ft_atoi(kk[j++]);
		new->index = index++;
		new->rank = 0;
		new->next = NULL;
		ft_append(&qq, &last, new);
	}
	return (qq);
}

t_liste	*ft_create_list(char **kk)
{
	t_liste	*qq;
	int		size;

	qq = ft_build_list(kk);
	free_split(kk);
	if (!qq)
		return (NULL);
	ft_set_rank(qq);
	size = stack_size(qq);
	ft_convert_binary(qq, size);
	return (qq);
}

t_stack	*parsing(int ac, char **av)
{
	int		len;
	char	**kk;
	t_liste	*qq;
	t_stack	*stack;

	if (argument_checker(ac, av) == -1)
		return (NULL);
	len = ft_count_arguments(ac, av);
	kk = ft_collect_arguments(ac, av, len);
	if (!kk)
		return (NULL);
	qq = ft_create_list(kk);
	if (!qq)
		return (NULL);
	if (ft_checkdup(qq) == -1)
		return (free_list(qq), NULL);
	stack = stack_init(qq, len);
	if (!stack)
		free_list(qq);
	return (stack);
}
