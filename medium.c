/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouabous <mouabous@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 17:28:59 by omejri            #+#    #+#             */
/*   Updated: 2026/12/17 17:12:45 by mouabous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static unsigned int	nearest(t_stack *s, unsigned int chunk,
		unsigned int sqrt)
{
	t_liste			*tmp;
	unsigned int	i;

	tmp = s->stacka;
	i = 0;
	while (tmp && tmp->rank / sqrt != chunk)
	{
		tmp = tmp->next;
		i++;
	}
	return (i);
}

static void	push_chunk(t_stack **s, unsigned int chunk,
		unsigned int sqrt)
{
	unsigned int	rank;

	rank = nearest(*s, chunk, sqrt);
	while (rank < (*s)->sizea)
	{
		repeat(s, ra, rank);
		pb(s);
		if ((*s)->stackb->rank % sqrt < sqrt / 2
			&& (*s)->sizeb > 1)
			rb(s);
		rank = nearest(*s, chunk, sqrt);
	}
}

static void	pull_back(t_stack **s)
{
	unsigned int	rank;
	unsigned int	pos;

	rank = (*s)->sizeb;
	while (rank > 0)
	{
		rank--;
		pos = position((*s)->stackb, rank);
		if (pos <= (*s)->sizeb - pos)
			repeat(s, rb, pos);
		else
			repeat(s, rrb, (*s)->sizeb - pos);
		pa(s);
	}
}

void	medium_sort(t_stack **s, int size)
{
	unsigned int	sqrt;
	unsigned int	chunk;

	if (size <= 5)
	{
		if (size == 2)
			sa(s);
		else if (size == 3)
			small_in_simple(s);
		else if (size == 4 || size == 5)
			sort_five(s, size);
		return ;
	}
	sqrt = ft_sqrt((*s)->sizea);
	chunk = 0;
	while ((*s)->sizea > 0)
	{
		push_chunk(s, chunk, sqrt);
		chunk++;
	}
	pull_back(s);
}
