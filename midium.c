/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   midium.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouabous <mouabous@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 18:16:53 by mouabous          #+#    #+#             */
/*   Updated: 2026/12/11 15:09:52 by mouabous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_sqrt(int n)
{
	int	i;

	i = 0;
	while (i * i < n)
		i++;
	return (i);
}

static void	push_chunks(t_stack **s, int chunk)
{
	int	pushed;

	pushed = 0;
	while ((*s)->stacka)
	{
		if ((*s)->stacka->rank < pushed + chunk)
		{
			pb(s);
			if ((*s)->stackb->rank < pushed++)
				rb(s);
		}
		else
			ra(s);
	}
}

void	medium(t_stack **s, int size)
{
	int		pos;
	t_liste	*tmp;

	if (!s || !*s || disorder_count((*s)->stacka, size) == 0)
		return ;
	push_chunks(s, ft_sqrt(size) * 2);
	while ((*s)->stackb)
	{
		pos = 0;
		size--;
		tmp = (*s)->stackb;
		while (tmp->rank != size && ++pos)
			tmp = tmp->next;
		while ((*s)->stackb->rank != size)
		{
			if (pos <= (size + 1) / 2)
				rb(s);
			else  
				rrb(s);
		}
		pa(s);
	}
}