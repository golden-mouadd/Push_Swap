/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouabous <mouabous@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 13:47:50 by mouabous          #+#    #+#             */
/*   Updated: 2026/12/15 20:15:20 by mouabous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	lili(t_stack **s, int size)
{
	if (size == 2)
	{
		ra(s);
		return ;
	}
	if (size == 3)
	{
		small_in_simple(s);
		return ;
	}
}

static void	radix_loop(t_stack **s, int size)
{
	t_liste	*tmp;
	int		max;
	int		l;
	int		i;

	i = 0;
	l = 1;
	while (i < ft_max_bits(size - 1))
	{
		max = 0;
		while (max < size)
		{
			tmp = (*s)->stacka;
			if ((tmp->binary / l) % 10 == 0)
				pb(s);
			else
				ra(s);
			max++;
		}
		while ((*s)->stackb)
			pa(s);
		l = l * 10;
		i++;
	}
}

void	complex(t_stack **s, int size)
{
	if (!s || !*s || size <= 1)
		return ;
	if (size <= 3)
	{
		lili(s, size);
		return ;
	}
	if (size <= 5)
	{
		sort_five(s, size);
		return ;
	}
	radix_loop(s, size);
}
