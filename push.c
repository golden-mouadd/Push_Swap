/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omejri <omejri@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 12:24:56 by mouabous          #+#    #+#             */
/*   Updated: 2026/12/11 17:35:52 by omejri           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	pb(t_stack **s)
{
	t_liste	*tmp;

	if (!s || !*s || !(*s)->stacka)
		return ;
	(*s)->sizea--;
	(*s)->sizeb++;
	tmp = (*s)->stacka;
	(*s)->stacka = (*s)->stacka->next;
	tmp->next = (*s)->stackb;
	(*s)->stackb = tmp;
	count_op(*s, OP_PB);
	new_index(s);
	ft_printf("pb\n");
}

void	pa(t_stack **s)
{
	t_liste	*tmp;

	if (!s || !*s || !(*s)->stackb)
		return ;
	(*s)->sizea++;
	(*s)->sizeb--;
	tmp = (*s)->stackb;
	(*s)->stackb = (*s)->stackb->next;
	tmp->next = (*s)->stacka;
	(*s)->stacka = tmp;
	count_op(*s, OP_PA);
	new_index(s);
	ft_printf("pa\n");
}