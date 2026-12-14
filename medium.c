/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouabous <mouabous@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 18:16:53 by mouabous          #+#    #+#             */
/*   Updated: 2026/12/12 18:16:25 by mouabous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_sqrt(int n)
{
	int	i;

	i = 0;
	while (i * i < n)
		i++;
	return (i);
}

static int	index_max(t_liste *stack)
{
	t_liste	*tmp;
	int		max;
	int		pos;
	int		max_pos;

	if (!stack)
		return (-1);
	tmp = stack;
	max = tmp->rank;
	pos = 0;
	max_pos = 0;
	while (tmp)
	{
		if (tmp->rank > max)
		{
			max = tmp->rank;
			max_pos = pos;
		}
		pos++;
		tmp = tmp->next;
	}
	return (max_pos);
}
static void	push_chunks(t_stack **s, int chunk)
{
	int		scanned;
	int		a_size;
	int		start;
	int		end;

	start = 0;
	end = chunk;
	while ((*s)->stacka)
	{
		scanned = 0;
		a_size = stack_size((*s)->stacka);
		while (scanned++ < a_size)
		{
			if ((*s)->stacka->rank < end)
			{
				pb(s);
				if ((*s)->stackb->rank < start + chunk / 2)
					rb(s);
			}
			else
				ra(s);
		}
		start = end;
		end += chunk;
	}
}

void	medium(t_stack **s, int size)
{
	int	pos;
	int	b_size;

	if (!s || !*s || disorder_count((*s)->stacka, size) == 0)
		return ;
	push_chunks(s, ft_sqrt(size));
	while ((*s)->stackb)
	{
		pos = index_max((*s)->stackb);
		b_size = stack_size((*s)->stackb);
		if (pos <= b_size / 2)
		{
			while (pos-- > 0)
				rb(s);
		}
		else
		{
			while (pos++ < b_size)
				rrb(s);
		}
		pa(s);
	}
}