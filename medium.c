/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouabous <mouabous@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 17:28:59 by omejri            #+#    #+#             */
/*   Updated: 2026/12/15 20:10:02 by mouabous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static unsigned int	nearest(t_stack *s, unsigned int chunk, unsigned int sqrt)
{
	t_liste			*tmp;
	unsigned int	i;
	unsigned int	cost;
	unsigned int	best;
	unsigned int	best_cost;

	tmp = s->stacka;
	best = s->sizea;
	best_cost = s->sizea;
	i = 0;
	while (tmp)
	{
		cost = i;
		if (s->sizea - i < i)
			cost = s->sizea - i;
		if (tmp->rank / sqrt == chunk && cost < best_cost)
		{
			best = i;
			best_cost = cost;
		}
		tmp = tmp->next;
		i++;
	}
	return (best);
}

static void	push_chunk(t_stack **s, unsigned int chunk, unsigned int sqrt)
{
	unsigned int	rank;

	rank = nearest(*s, chunk, sqrt);
	while (rank < (*s)->sizea)
	{
		if (rank <= (*s)->sizea - rank)
			repeat(s, ra, rank);
		else
			repeat(s, rra, (*s)->sizea - rank);
		pb(s);
		if ((*s)->stackb->rank % sqrt < sqrt / 2 && (*s)->sizeb > 1)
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
