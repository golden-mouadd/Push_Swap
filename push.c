/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouabous <mouabous@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 12:24:56 by mouabous          #+#    #+#             */
/*   Updated: 2026/12/10 13:21:27 by mouabous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	pb(t_stack **s)
{
	t_liste	*tmp;

	if (!s || !*s || !(*s)->stacka)
		return ;
	tmp = (*s)->stacka;
	(*s)->stacka = (*s)->stacka->next;
	tmp->next = (*s)->stackb;
	(*s)->stackb = tmp;
	count_op(*s, OP_PB);
	ft_printf("pb\n");
}

void	pa(t_stack **s)
{
	t_liste	*tmp;

	if (!s || !*s || !(*s)->stackb)
		return ;
	tmp = (*s)->stackb;
	(*s)->stackb = (*s)->stackb->next;
	tmp->next = (*s)->stacka;
	(*s)->stacka = tmp;
	count_op(*s, OP_PA);
	ft_printf("pa\n");
}
