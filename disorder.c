/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder_counter.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouabous <mouabous@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 11:54:56 by mouabous          #+#    #+#             */
/*   Updated: 2026/12/02 12:38:25 by mouabous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

size_t  mistake_counter(int *stackA ,size_t size)
{
    size_t  start;
    size_t  compared;
    size_t  mistake;

    start = 0;
    mistake = 0;
   while(start < size - 1)
    {
        compared = start + 1;
            while(compared <size)
            {
                if(stackA[start] > stackA[compared])
                    mistake++;
                    
            compared++;   
            }
        start++;
    }
    return mistake;
}

size_t total_pairs_counter(size_t size)
{
    size_t n = size - 1;
    size_t l = size * n;
    size_t total_pairs = l / 2;
    
    return total_pairs;
}
float disorder_count(int *stackA,size_t size)
{
    size_t mistake ;
    size_t total_pairs ;
    float disorder; 
    
    if (size <= 1)
		return (0.0f);
    mistake = mistake_counter(stackA,size);
    total_pairs = total_pairs_counter(size);
    disorder = (float)mistake / (float)total_pairs;
    
    return disorder;
}
