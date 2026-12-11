/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverserotate.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omejri <omejri@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 14:59:44 by mouabous          #+#    #+#             */
/*   Updated: 2026/12/11 17:16:04 by omejri           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void new_index(t_stack **s)
{
	int index = 0;
	t_liste *tmp;
	
	tmp = (*s)->stacka;
	while(tmp)
	{
		tmp->index = index;
		index++;
		tmp = tmp->next;
	}
	tmp = (*s)->stackb;
	while(tmp)
	{
		tmp->index = index;
		index++;
		tmp = tmp->next;
	}
}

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
	ft_printf("rra\n");
	new_index(s);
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
	ft_printf("rrb\n");
	new_index(s);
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
	ft_printf("rrr\n");
	new_index(s);
}
