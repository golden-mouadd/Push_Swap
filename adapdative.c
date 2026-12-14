/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adapdative.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouabous <mouabous@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 20:30:07 by mouabous          #+#    #+#             */
/*   Updated: 2026/12/14 20:46:26 by mouabous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"


void  adaptative_sort(t_stack **n,int size)
{
    float disorder = disorder_count((*n)->stacka,size);
    disorder = disorder / 1000;
    
    if(disorder < 0.2)
        simple_sort(n,size);
    else if(disorder < 0.5 && disorder >= 0.2)
        medium_sort(n);
    else if(disorder >= 0.5)
        complex(n,size);
}