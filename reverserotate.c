/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverserotate.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouabous <mouabous@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 14:59:44 by mouabous          #+#    #+#             */
/*   Updated: 2026/12/09 14:33:23 by mouabous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void rra(t_stack **s)
{
    tt_list *last;
    tt_list *first;

    if (!s || !*s ||!(*s)->stackA || !(*s)->stackA->next)
        return ;
    
    first = (*s)->stackA; 
    last = (*s)->stackA;
    
    while(last->next->next)
        last = last->next;
      
    (*s)->stackA = last->next;
    (*s)->stackA->next = first;   
    last->next = NULL;
    count_op(*s, OP_RRA);
    ft_printf("rra\n");
        
}
void rrb(t_stack **s)
{
    tt_list *last;
    tt_list *first;

    if (!s || !*s ||!(*s)->stackB || !(*s)->stackB->next)
        return ;
    
    first = (*s)->stackB; 
    last = (*s)->stackB;
    
    while(last->next->next)
        last = last->next;
      
    (*s)->stackB = last->next;
    (*s)->stackB->next = first;   
    last->next = NULL;
    count_op(*s, OP_RRB);
    ft_printf("rrb\n");
        
}

void rrr(t_stack **s)
{
    rra(s);
    rrb(s);
    count_op(*s, OP_RRR);
    ft_printf("rrr\n");
}