/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouabous <mouabous@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 12:24:56 by mouabous          #+#    #+#             */
/*   Updated: 2026/12/09 14:33:41 by mouabous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void pb(t_stack **s)
{
    tt_list *tmp;
    
    if (!s || !*s || !(*s)->stackA)
        return ;
    tmp = (*s)->stackA;
    (*s)->stackA = (*s)->stackA->next;

    tmp->next = (*s)->stackB;
    (*s)->stackB = tmp;
    count_op(*s, OP_PB);
    ft_printf("pb\n");
}
void pa(t_stack **s)
{
    tt_list *tmp;
    
     if (!s || !*s || !(*s)->stackB)
        return ;
    tmp = (*s)->stackB;
    (*s)->stackB = (*s)->stackB->next;

    tmp->next = (*s)->stackA;
    (*s)->stackA = tmp;
    count_op(*s, OP_PA);
    ft_printf("pa\n");
}