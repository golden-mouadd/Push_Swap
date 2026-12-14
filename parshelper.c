/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parshelper.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouabous <mouabous@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 16:33:21 by mouabous          #+#    #+#             */
<<<<<<< HEAD
/*   Updated: 2026/12/14 21:35:49 by mouabous         ###   ########.fr       */
=======
/*   Updated: 2026/12/08 17:15:24 by omejri           ###   ########.fr       */
>>>>>>> refs/remotes/origin/main
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_dup(int *tab, int size)
{
	int	i;
	int	j;

	i = 0;
	while (i < size)
	{
		j = i + 1;
		while (j < size)
		{
			if (tab[i] == tab[j])
				return (-1);
			j++;
		}
		i++;
	}
	return (1);
}

int	ft_check_number(char *str)
{
	int	j;
	int	ra9m;

	j = 0;
	ra9m = 0;
	while (str[j])
	{
		if (str[j] == 32 || (str[j] >= 9 && str[j] <= 13))
			j++;
		else
		{
			if (str[j] == '+' || str[j] == '-')
				j++;
			if (!str[j] || !ft_isdigit(str[j]))
				return (-1);
			while (str[j] && ft_isdigit(str[j]) && ++ra9m)
				j++;
			if (str[j] && str[j] != 32 && (str[j] < 9 || str[j] > 13))
				return (-1);
		}
	}
	if (!ra9m)
		return (-1);
	return (1);
}

int	argument_checker(int ac, char **av)
{
	int	i;

	i = 1;
	while (i < ac)
	{
		if (ft_check_number(av[i]) == -1)
			return (-1);
		i++;
	}
	return (1);
}

int	ft_count_words(char **kk)
{
	int	i;

	i = 0;
	while (kk[i])
		i++;
	return (i);
}

int	ft_checkdup(t_liste *head)
{
	t_liste		*tmp;

	while (head)
	{
		tmp = head->next;
		while (tmp)
		{
			if (head->content == tmp->content)
				return (-1);
			tmp = tmp->next;
		}
		head = head->next;
	}
	return (1);
}
