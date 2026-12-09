/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   counter.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouabous <mouabous@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 14:29:12 by mouabous          #+#    #+#             */
/*   Updated: 2026/12/09 14:29:21 by mouabous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
void    count_op(t_stack *s, t_operation op)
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