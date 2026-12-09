/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouabous <mouabous@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 10:17:05 by mouabous          #+#    #+#             */
/*   Updated: 2026/12/09 14:32:09 by mouabous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void    sa(t_stack **s)
{
    int     tmp;

    if (!s || !*s || !(*s)->stackA || !(*s)->stackA->next)
        return ;
    tmp = (*s)->stackA->content;
    (*s)->stackA->content = (*s)->stackA->next->content;
    (*s)->stackA->next->content = tmp;
    count_op(*s, OP_SA);
    ft_printf("sa\n");
}

void    sb(t_stack **s)
{
    int     tmp;

    if (!s || !*s || !(*s)->stackA || !(*s)->stackA->next)
        return ;
    tmp = (*s)->stackB->content;
    (*s)->stackB->content = (*s)->stackB->next->content;
    (*s)->stackB->next->content = tmp;
    count_op(*s, OP_SB);
    ft_printf("sb\n");
}
void ss(t_stack **s)
{
    sa(s);
    sb(s);
    count_op(*s, OP_SS);
    ft_printf("ss\n");
}