/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omejri <omejri@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 17:17:27 by mouabous          #+#    #+#             */
/*   Updated: 2026/12/08 15:52:45 by omejri           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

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
}
void rr(t_stack **s)
{
    ra(s);
    rb(s);
}