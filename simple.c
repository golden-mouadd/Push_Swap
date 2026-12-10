/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouabous <mouabous@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 17:41:06 by mouabous          #+#    #+#             */
/*   Updated: 2026/12/10 16:07:48 by mouabous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	index_min(t_liste *s)
{
	t_liste	*tmp;
	int		index;
	int		min_index;
	int		min;

	tmp = s;
	if (!tmp)
		return (-1);
	index = 0;
	min_index = 0;
	min = tmp->content;
	while (tmp)
	{
		if (tmp->content < min)
		{
			min = tmp->content;
			min_index = index;
		}
		index++;
		tmp = tmp->next;
	}
	return (min_index);
}

static void	move_min(t_stack **s, int k, int size)
{
	if (k < size / 2)
	{
		while (k-- > 0)
			ra(s);
	}
	else
	{
		while (k++ < size)
			rra(s);
	}
}

void	simple_sort(t_stack **s, int size)
{
	int	k;

	if (!s || !*s || disorder_count((*s)->stacka, size) == 0)
		return ;
	while ((*s)->stacka)
	{
		k = index_min((*s)->stacka);
		if (k == -1)
			return ;
		move_min(s, k, size);
		size--;
		pb(s);
	}
	while ((*s)->stackb)
		pa(s);
}
