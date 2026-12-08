\/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ra.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omejri <omejri@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 13:50:45 by omejri            #+#    #+#             */
/*   Updated: 2026/12/08 14:20:45 by omejri           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

typedef struct a_stack
{
    t_node            *a;
    int				size;
}					t_stackA;

typedef struct b_stack
{
    t_node            *b;
    int				size;
}					t_stackB;


void    ra(t_stackA *stack)
{
    if (stack->size < 2)
        return;
    int i = 0;
    t_stackA *temp = stack;
    while(stack->a->next)
    {
        stack->a = stack->a->next;
        i++;
    }
    stack->a->next->next = temp->a;
    stack->a = stack->a->next;
    stack->a->next = NULL;
}

// ra (rotate a): Shift up all elements of stack a by one.
// The first element becomes the last one.
// rb (rotate b): Shift up all elements of stack b by one.
// The first element becomes the last one.
// rr : ra and rb at the same time.
// rra (reverse rotate a): Shift down all elements of stack a by one.
// The last element becomes the first one.
// rrb (reverse rotate b): Shift down all elements of stack b by one.
// The last element becomes the first one.
// rrr : rra and rrb at the same time.