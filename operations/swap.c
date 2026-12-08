/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omejri <omejri@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 10:17:05 by mouabous          #+#    #+#             */
/*   Updated: 2026/12/08 15:52:46 by omejri           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void    sa(t_stack **s)
{
    int     tmp;

    if (!s || !*s || !(*s)->stackA || !(*s)->stackA->next)
        return ;
    tmp = (*s)->stackA->content;
    (*s)->stackA->content = (*s)->stackA->next->content;
    (*s)->stackA->next->content = tmp;
}

void    sb(t_stack **s)
{
    int     tmp;

    if (!s || !*s || !(*s)->stackA || !(*s)->stackA->next)
        return ;
    tmp = (*s)->stackB->content;
    (*s)->stackB->content = (*s)->stackB->next->content;
    (*s)->stackB->next->content = tmp;
}
void ss(t_stack **s)
{
    sa(s);
    sb(s);
}