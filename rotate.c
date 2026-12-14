/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
<<<<<<< HEAD
/*   By: mouabous <mouabous@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 17:17:27 by mouabous          #+#    #+#             */
/*   Updated: 2026/12/10 13:21:01 by mouabous         ###   ########.fr       */
=======
/*   By: omejri <omejri@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 17:17:27 by mouabous          #+#    #+#             */
/*   Updated: 2026/12/08 17:15:54 by omejri           ###   ########.fr       */
>>>>>>> refs/remotes/origin/main
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

<<<<<<< HEAD
static void	rotate_a(t_stack *s)
{
	t_liste	*first;
	t_liste	*last;

	first = s->stacka;
	if (!first || !first->next)
		return ;
	s->stacka = first->next;
	last = s->stacka;
	while (last->next)
		last = last->next;
	last->next = first;
	first->next = NULL;
}

static void	rotate_b(t_stack *s)
{
	t_liste	*first;
	t_liste	*last;

	first = s->stackb;
	if (!first || !first->next)
		return ;
	s->stackb = first->next;
	last = s->stackb;
	while (last->next)
		last = last->next;
	last->next = first;
	first->next = NULL;
}

void	ra(t_stack **s)
{
	if (!s || !*s)
		return ;
	rotate_a(*s);
	if (!(*s)->stacka || !(*s)->stacka->next)
		return ;
	count_op(*s, OP_RA);
	ft_printf("ra\n");
}

void	rb(t_stack **s)
{
	if (!s || !*s)
		return ;
	rotate_b(*s);
	if (!(*s)->stackb || !(*s)->stackb->next)
		return ;
	count_op(*s, OP_RB);
	ft_printf("rb\n");
}

void	rr(t_stack **s)
{
	if (!s || !*s)
		return ;
	if (!(*s)->stacka || !(*s)->stacka->next
		|| !(*s)->stackb || !(*s)->stackb->next)
		return ;
	rotate_a(*s);
	rotate_b(*s);
	count_op(*s, OP_RR);
	ft_printf("rr\n");
}
=======
void    ra(t_stack **s)
{
    tt_list *first;
    tt_list *last;

    if (!s || !*s ||!(*s)->stackA || !(*s)->stackA->next)
        return ;
        
    first = (*s)->stackA;
    
 (*s)->stackA = first->next;

      last = (*s)->stackA;
    while (last->next)
    last = last->next;

    last->next = first;
    first->next = NULL;
}
void    rb(t_stack **s)
{
    tt_list *first;
    tt_list *last;

    if (!s || !*s ||!(*s)->stackB || !(*s)->stackB->next)
        return ;
        
    first = (*s)->stackB;
    
 (*s)->stackB = first->next;

      last = (*s)->stackB;
    while (last->next)
    last = last->next;

    last->next = first;
    first->next = NULL;
}
void rr(t_stack **s)
{
    ra(s);
    rb(s);
}
>>>>>>> refs/remotes/origin/main
