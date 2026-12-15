/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   counter.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouabous <mouabous@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 14:29:12 by mouabous          #+#    #+#             */
/*   Updated: 2026/12/15 14:37:29 by mouabous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	count_op(t_stack *s, t_operation op)
{
	if (op == OP_SA)
		s->stats.sa++;
	else if (op == OP_SB)
		s->stats.sb++;
	else if (op == OP_SS)
		s->stats.ss++;
	else if (op == OP_PA)
		s->stats.pa++;
	else if (op == OP_PB)
		s->stats.pb++;
	else if (op == OP_RA)
		s->stats.ra++;
	else if (op == OP_RB)
		s->stats.rb++;
	else if (op == OP_RR)
		s->stats.rr++;
	else if (op == OP_RRA)
		s->stats.rra++;
	else if (op == OP_RRB)
		s->stats.rrb++;
	else if (op == OP_RRR)
		s->stats.rrr++;
	s->stats.total++;
}

int	ft_max_bits(int max_rank)
{
	int	bits;

	bits = 0;
	while (max_rank > 0)
	{
		bits++;
		max_rank /= 2;
	}
	return (bits);
}

int	ft_to_binary(int n, int max_bits)
{
	int	binary;
	int	multiplier;
	int	i;

	binary = 0;
	multiplier = 1;
	i = 0;
	while (i < max_bits)
	{
		binary += (n % 2) * multiplier;
		n /= 2;
		multiplier *= 10;
		i++;
	}
	return (binary);
}

void	ft_convert_binary(t_liste *qq, int size)
{
	t_liste	*tmp;
	int		max_bits;

	max_bits = ft_max_bits(size - 1);
	tmp = qq;
	while (tmp)
	{
		tmp->binary = ft_to_binary(tmp->rank, max_bits);
		tmp = tmp->next;
	}
}
