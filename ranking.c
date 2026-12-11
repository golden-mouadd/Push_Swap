/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ranking.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omejri <omejri@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 16:22:56 by omejri            #+#    #+#             */
/*   Updated: 2026/12/11 17:35:59 by omejri           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void rank(t_stack **s)
{
    t_liste *tmp;
    unsigned int rank;
    unsigned int position;
    int number;
    t_liste *tmp2;
    
    tmp2 = (*s)->stacka;
    position = (*s)->sizea;
    while(position > 0)
    {
        while(tmp2)
        {
            tmp = (*s)->stacka;
            number = tmp2->content;
            rank = 0;
            while(tmp)
            {
                if(number > tmp->content)
                    rank++;
                tmp = tmp->next;
            }
            tmp2->rank = rank;
            tmp2 = tmp2->next;
        }
        position--;
    }
}

//  The rank of a number is the number of elements smaller  than it