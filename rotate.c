/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouabous <mouabous@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 17:17:27 by mouabous          #+#    #+#             */
/*   Updated: 2026/12/09 14:32:23 by mouabous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void    ra(t_stack **s)
{
    tt_list *first;
    tt_list *last;

    if (!s || !*s ||!(*s)->stackA || !(*s)->stackA->next)
        return ;
        
    first = (*s)->stackA;
    
 (*s)->stackA = first->next;

      last = (*s)->stackA;
    while (last->next)
    last = last->next;

    last->next = first;
    first->next = NULL;
    count_op(*s, OP_RA);
    ft_printf("ra\n");
}
void    rb(t_stack **s)
{
    tt_list *first;
    tt_list *last;

    if (!s || !*s ||!(*s)->stackB || !(*s)->stackB->next)
        return ;
        
    first = (*s)->stackB;
    
 (*s)->stackB = first->next;

      last = (*s)->stackB;
    while (last->next)
    last = last->next;

    last->next = first;
    first->next = NULL;
    count_op(*s, OP_RB);
    ft_printf("rb\n");
}
void rr(t_stack **s)
{
    ra(s);
    rb(s);
    count_op(*s, OP_RR);
    ft_printf("rr\n");
}