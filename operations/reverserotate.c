/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverserotate.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omejri <omejri@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 14:59:44 by mouabous          #+#    #+#             */
/*   Updated: 2026/12/08 15:52:43 by omejri           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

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
        
}

void rrr(t_stack **s)
{
    rra(s);
    rrb(s);
}