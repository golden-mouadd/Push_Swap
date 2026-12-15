/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverserotate.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouabous <mouabous@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 14:59:44 by mouabous          #+#    #+#             */
/*   Updated: 2026/12/15 19:48:15 by mouabous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rra(t_stack **s)
{
	t_liste	*last;
	t_liste	*first;

	if (!s || !*s || !(*s)->stacka || !(*s)->stacka->next)
		return ;
	first = (*s)->stacka;
	last = (*s)->stacka;
	while (last->next->next)
		last = last->next;
	(*s)->stacka = last->next;
	(*s)->stacka->next = first;
	last->next = NULL;
	count_op(*s, OP_RRA);
	write(1, "rra\n", 4);
}

void	rrb(t_stack **s)
{
	t_liste	*last;
	t_liste	*first;

	if (!s || !*s || !(*s)->stackb || !(*s)->stackb->next)
		return ;
	first = (*s)->stackb;
	last = (*s)->stackb;
	while (last->next->next)
		last = last->next;
	(*s)->stackb = last->next;
	(*s)->stackb->next = first;
	last->next = NULL;
	count_op(*s, OP_RRB);
	write(1, "rrb\n", 4);
}

static void	reverse_a(t_stack *s)
{
	t_liste	*last;
	t_liste	*first;

	first = s->stacka;
	if (!first || !first->next)
		return ;
	last = first;
	while (last->next->next)
		last = last->next;
	s->stacka = last->next;
	s->stacka->next = first;
	last->next = NULL;
}

static void	reverse_b(t_stack *s)
{
	t_liste	*last;
	t_liste	*first;

	first = s->stackb;
	if (!first || !first->next)
		return ;
	last = first;
	while (last->next->next)
		last = last->next;
	s->stackb = last->next;
	s->stackb->next = first;
	last->next = NULL;
}

void	rrr(t_stack **s)
{
	if (!s || !*s)
		return ;
	reverse_a(*s);
	reverse_b(*s);
	count_op(*s, OP_RRR);
	write(1, "rrr\n", 4);
}
