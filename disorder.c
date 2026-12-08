/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouabous <mouabous@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 11:54:56 by mouabous          #+#    #+#             */
/*   Updated: 2026/12/08 14:26:49 by mouabous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

size_t	stack_size(tt_list *stack)
{
	size_t	i;

	i = 0;
	while (stack)
	{
		i++;
		stack = stack->next;
	}
	return (i);
}

size_t	mistake_counter(tt_list *stackA, size_t size)
{
	tt_list	*start;
	tt_list	*compared;
	size_t	mistake;
	size_t	i;

	start = stackA;
	mistake = 0;
	i = 0;
	while (i < size - 1)
	{
		compared = start->next;
		while (compared)
		{
			if (start->content > compared->content)
				mistake++;
			compared = compared->next;
		}
		start = start->next;
		i++;
	}
	return (mistake);
}
size_t	total_pairs_counter(size_t size)
size_t	total_pairs_counter(size_t size)
{
	size_t	n;
	size_t	l;
	size_t	total_pairs;

	n = size - 1;
	l = size * n;
	total_pairs = l / 2;
	return (total_pairs);
	size_t	n;
	size_t	l;
	size_t	total_pairs;

	n = size - 1;
	l = size * n;
	total_pairs = l / 2;
	return (total_pairs);
}

int	disorder_count(tt_list *stackA, size_t size)
{
	size_t	mistake;
	size_t	total_pairs;
	int		disorder;

	if (size <= 1)
		return (0);
	mistake = mistake_counter(stackA, size);
	total_pairs = total_pairs_counter(size);
	disorder = (mistake * 100) / total_pairs;
	return (disorder);
}
