/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouabous <mouabous@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 17:17:27 by mouabous          #+#    #+#             */
/*   Updated: 2026/12/08 11:59:06 by mouabous         ###   ########.fr       */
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
}
