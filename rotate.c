/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omejri <omejri@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 17:17:27 by mouabous          #+#    #+#             */
/*   Updated: 2026/12/11 15:03:55 by omejri           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	rotate_a(t_stack *s)
{
	t_liste	*first;
	t_liste	*last;

	first = s->stacka;
	if (!first || !first->next)
		return ;
	s->stacka = first->next;
	last = s->stacka;
	while (last->next)
		last = last->next;
	last->next = first;
	first->next = NULL;
}

static void	rotate_b(t_stack *s)
{
	t_liste	*first;
	t_liste	*last;

	first = s->stackb;
	if (!first || !first->next)
		return ;
	s->stackb = first->next;
	last = s->stackb;
	while (last->next)
		last = last->next;
	last->next = first;
	first->next = NULL;
}

void	ra(t_stack **s)
{
	if (!s || !*s)
		return ;
	rotate_a(*s);
	if (!(*s)->stacka || !(*s)->stacka->next)
		return ;
	count_op(*s, OP_RA);
	new_index(s);
	ft_printf("ra\n");
}

void	rb(t_stack **s)
{
	if (!s || !*s)
		return ;
	rotate_b(*s);
	if (!(*s)->stackb || !(*s)->stackb->next)
		return ;
	count_op(*s, OP_RB);
	new_index(s);
	ft_printf("rb\n");
}

void	rr(t_stack **s)
{
	if (!s || !*s)
		return ;
	if (!(*s)->stacka || !(*s)->stacka->next
		|| !(*s)->stackb || !(*s)->stackb->next)
		return ;
	rotate_a(*s);
	rotate_b(*s);
	count_op(*s, OP_RR);
	new_index(s);
	ft_printf("rr\n");
}
