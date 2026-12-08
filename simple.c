/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omejri <omejri@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 17:26:15 by omejri            #+#    #+#             */
/*   Updated: 2026/12/08 17:41:51 by omejri           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// typedef struct s_stack
// {
//     tt_list *stackA;
//     tt_list *stackB;
//     int size;
// }   t_stack;

void simple(t_stack **s)
{
    int smallest;
    int largest;
    int size;
    
    size = (*s)->size;
    while(size < (*s)->size)
    {
        smallest = (*s)->stackA->content;
        
        
        size--;
    }
    
    if(disorder_count((*s)->stackA, (*s)->size) == 0)
        return ;  
}