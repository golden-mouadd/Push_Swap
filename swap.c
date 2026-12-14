/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
<<<<<<< HEAD
/*   By: mouabous <mouabous@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 10:17:05 by mouabous          #+#    #+#             */
/*   Updated: 2026/12/11 09:49:08 by mouabous         ###   ########.fr       */
=======
/*   By: omejri <omejri@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 10:17:05 by mouabous          #+#    #+#             */
/*   Updated: 2026/12/08 17:15:58 by omejri           ###   ########.fr       */
>>>>>>> refs/remotes/origin/main
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

<<<<<<< HEAD
static void	swap_b(t_stack *s)
{
	int	tmp;

	if (!s->stackb || !s->stackb->next)
		return ;
	tmp = s->stackb->content;
	s->stackb->content = s->stackb->next->content;
	s->stackb->next->content = tmp;
}

static void	swap_a(t_stack *s)
{
	int	tmp;

	if (!s->stacka || !s->stacka->next)
		return ;
	tmp = s->stacka->content;
	s->stacka->content = s->stacka->next->content;
	s->stacka->next->content = tmp;
}

void	sa(t_stack **s)
{
	if (!s || !*s)
		return ;
	swap_a(*s);
	count_op(*s, OP_SA);
	ft_printf("sa\n");
}

void	sb(t_stack **s)
{
	if (!s || !*s)
		return ;
	swap_b(*s);
	count_op(*s, OP_SB);
	ft_printf("sb\n");
}

void	ss(t_stack **s)
{
	if (!s || !*s)
		return ;
	swap_a(*s);
	swap_b(*s);
	count_op(*s, OP_SS);
	ft_printf("ss\n");
}
=======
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
>>>>>>> refs/remotes/origin/main
