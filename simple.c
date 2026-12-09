/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouabous <mouabous@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 17:41:06 by mouabous          #+#    #+#             */
/*   Updated: 2026/12/09 18:50:11 by mouabous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"


int	index_min(tt_list *s)
{
	tt_list	*tmp;
	int		index;
	int		min_index;
	int		min;

	tmp = s;
	if (!tmp)
		return (-1);
	index = 0;
	min_index = 0;
	min = tmp->content;
	while (tmp)
	{
		if (tmp->content < min)
		{
			min = tmp->content;
			min_index = index;
		}
		index++;
		tmp = tmp->next;
	}
	return (min_index);
}

void	simple_sort(t_stack **s,int size)
{
	int	k;
	if(disorder_count((*s)->stackA,size) == 0)
		return;
	
	while ((*s)->stackA)
	{
		k = index_min((*s)->stackA);
		if(k < (size/2))
		{
			while (k-- > 0)
				ra(s);    
			size--;
		}
		else if(k >= (size/2))
		{
			while(k++ < size)
				rra(s);
			size--;
		}
		pb(s);   
	}
	while ((*s)->stackB)
		pa(s);
}
