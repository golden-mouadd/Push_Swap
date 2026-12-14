/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouabous <mouabous@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 13:47:50 by mouabous          #+#    #+#             */
/*   Updated: 2026/12/14 14:07:32 by mouabous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void  complex(t_stack **s,int size)
{
    t_liste *tmp;
    
    int max;
    int l;
    int i  = 0;
    l = 1;
    while(i < ft_max_bits(size - 1))
    { 
        max = 0; 
        while(max < size)
        {
            tmp = (*s)->stacka;
           
                if((tmp->binary / l )% 10 == 0)
                        pb(s);
                else
                        ra(s);
                max++;
        }      
             while((*s)->stackb)
                 pa(s);
         
        l = l * 10;
        i++;
    }
}
