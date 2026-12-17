/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouabous <mouabous@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 12:24:56 by mouabous          #+#    #+#             */
/*   Updated: 2026/12/16 23:36:10 by mouabous         ###   ########.fr       */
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
	write(1, "pb\n", 3);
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
	write(1, "pa\n", 3);
}

void	ft_push_a(t_stack **s)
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
}

void	ft_push_b(t_stack **s)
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
}
