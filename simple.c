/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omejri <omejri@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 17:26:15 by omejri            #+#    #+#             */
/*   Updated: 2026/12/09 17:12:40 by omejri           ###   ########.fr       */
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
	int	smallest;
	tt_list *tmp;
	int	size;

	if ((*s)->size == 1)
		return ;
	
    size = (*s)->size;
	while(size > 0)
    {
		tmp = (*s)->stackA;
		smallest = INT_MAX;
		while (tmp)
		{
			if(tmp->content < smallest)
				smallest = tmp->content;
			tmp = tmp->next;
   		}
		while((*s)->stackA->content != smallest)
			ra(s);
		pb(s);
		size--;
	}
	tmp = (*s)->stackA;
   	size = (*s)->size;
	while(size > 0)
	{
		pa(s);
		size--;
	}
    ft_print_stack(*s);
	return ;
}
