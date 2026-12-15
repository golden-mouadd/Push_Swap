/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   nn.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouabous <mouabous@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 20:03:18 by mouabous          #+#    #+#             */
/*   Updated: 2026/12/15 20:15:36 by mouabous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_five(t_stack **s, int size)
{
	int	pos;

	while (size > 3)
	{
		pos = index_min((*s)->stacka);
		move_min(s, pos, size);
		pb(s);
		size--;
	}
	small_in_simple(s);
	while ((*s)->stackb)
		pa(s);
}
