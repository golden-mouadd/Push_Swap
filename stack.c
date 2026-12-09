/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouabous <mouabous@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 11:00:34 by mouabous          #+#    #+#             */
/*   Updated: 2026/12/09 14:40:24 by mouabous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack	*stack_init(tt_list *parsed)
{
	t_stack	*stack;

	
	stack = malloc(sizeof(t_stack));
	if (!stack)
		return (NULL);
	stack->stackA = parsed;
	stack->stackB = NULL;
	stack->stats.sa = 0;
	stack->stats.sb = 0;
	stack->stats.ss = 0;
	stack->stats.pa = 0;
	stack->stats.pb = 0;
	stack->stats.ra = 0;
	stack->stats.rb = 0;
	stack->stats.rr = 0;
	stack->stats.rra = 0;
	stack->stats.rrb = 0;
	stack->stats.rrr = 0;
	stack->stats.total = 0;
	return (stack);
}
