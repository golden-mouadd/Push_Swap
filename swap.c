/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omejri <omejri@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 10:17:05 by mouabous          #+#    #+#             */
/*   Updated: 2026/12/11 13:57:13 by omejri           ###   ########.fr       */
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
	new_index(s);
	ft_printf("sa\n");
}

void	sb(t_stack **s)
{
	if (!s || !*s)
		return ;
	swap_b(*s);
	count_op(*s, OP_SB);
	new_index(s);
	ft_printf("sb\n");
}

void	ss(t_stack **s)
{
	if (!s || !*s)
		return ;
	swap_a(*s);
	swap_b(*s);
	count_op(*s, OP_SS);
	new_index(s);
	ft_printf("ss\n");
}
