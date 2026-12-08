/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omejri <omejri@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 17:26:15 by omejri            #+#    #+#             */
/*   Updated: 2026/12/08 18:46:13 by omejri           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// typedef struct s_stack
// {
//     tt_list *stackA;
//     tt_list *stackB;
//     int size;
// }   t_stack;

void simple(t_stack *s)
{
	int	smallest;
	t_stack *head;
	int	size;

	if (s->size == 1)
		return ;
	head = s;
    size = s->size;
	while(size > 0)
    {
		smallest = INT_MAX;
		while (s->stackA)
		{
			if(s->stackA->content < smallest)
				smallest = s->stackA->content;
			s->stackA = s->stackA->next;
   		}
		s = head;
		while(s->stackA->content != smallest)
		{
			if(disorder_count(s->stackA, s->size) == 0)
			{
				ft_print_stack(head);
        		return ;  
			}
			ra(&s);
		}
		pb(&s);
		size--;
	}
	s = head;
	while(s->size > 0)
	{
		pa(&s);
		s->size--;
	}
	if(disorder_count(s->stackA, s->size) == 0)
        ft_print_stack(head);
	return ;
}