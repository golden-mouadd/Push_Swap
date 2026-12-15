/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouabous <mouabous@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 10:17:05 by mouabous          #+#    #+#             */
/*   Updated: 2026/12/15 19:46:42 by mouabous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	swap_b(t_stack *s)
{
	int	tmp;

	if (!s->stackb || !s->stackb->next)
		return ;
	tmp = s->stackb->content;
	s->stackb->content = s->stackb->next->content;
	s->stackb->next->content = tmp;
}

static void	swap_a(t_stack *s)
{
	int	tmp;

	if (!s->stacka || !s->stacka->next)
		return ;
	tmp = s->stacka->content;
	s->stacka->content = s->stacka->next->content;
	s->stacka->next->content = tmp;
}

void	sa(t_stack **s)
{
	if (!s || !*s)
		return ;
	swap_a(*s);
	count_op(*s, OP_SA);
	write(1, "sa\n", 3);
}

void	sb(t_stack **s)
{
	if (!s || !*s)
		return ;
	swap_b(*s);
	count_op(*s, OP_SB);
	write(1, "sb\n", 3);
}

void	ss(t_stack **s)
{
	if (!s || !*s)
		return ;
	swap_a(*s);
	swap_b(*s);
	count_op(*s, OP_SS);
	write(1, "ss\n", 3);
}
