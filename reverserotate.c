/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverserotate.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
<<<<<<< HEAD
/*   By: mouabous <mouabous@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 14:59:44 by mouabous          #+#    #+#             */
/*   Updated: 2026/12/10 13:20:51 by mouabous         ###   ########.fr       */
=======
/*   By: omejri <omejri@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 14:59:44 by mouabous          #+#    #+#             */
/*   Updated: 2026/12/08 17:15:52 by omejri           ###   ########.fr       */
>>>>>>> refs/remotes/origin/main
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

<<<<<<< HEAD
void	rra(t_stack **s)
{
	t_liste	*last;
	t_liste	*first;

	if (!s || !*s || !(*s)->stacka || !(*s)->stacka->next)
		return ;
	first = (*s)->stacka;
	last = (*s)->stacka;
	while (last->next->next)
		last = last->next;
	(*s)->stacka = last->next;
	(*s)->stacka->next = first;
	last->next = NULL;
	count_op(*s, OP_RRA);
	ft_printf("rra\n");
}

void	rrb(t_stack **s)
{
	t_liste	*last;
	t_liste	*first;

	if (!s || !*s || !(*s)->stackb || !(*s)->stackb->next)
		return ;
	first = (*s)->stackb;
	last = (*s)->stackb;
	while (last->next->next)
		last = last->next;
	(*s)->stackb = last->next;
	(*s)->stackb->next = first;
	last->next = NULL;
	count_op(*s, OP_RRB);
	ft_printf("rrb\n");
}

static void	reverse_a(t_stack *s)
{
	t_liste	*last;
	t_liste	*first;

	first = s->stacka;
	if (!first || !first->next)
		return ;
	last = first;
	while (last->next->next)
		last = last->next;
	s->stacka = last->next;
	s->stacka->next = first;
	last->next = NULL;
}

static void	reverse_b(t_stack *s)
{
	t_liste	*last;
	t_liste	*first;

	first = s->stackb;
	if (!first || !first->next)
		return ;
	last = first;
	while (last->next->next)
		last = last->next;
	s->stackb = last->next;
	s->stackb->next = first;
	last->next = NULL;
}

void	rrr(t_stack **s)
{
	if (!s || !*s)
		return ;
	reverse_a(*s);
	reverse_b(*s);
	count_op(*s, OP_RRR);
	ft_printf("rrr\n");
}
=======
void rra(t_stack **s)
{
    tt_list *last;
    tt_list *first;

    if (!s || !*s ||!(*s)->stackA || !(*s)->stackA->next)
        return ;
    
    first = (*s)->stackA; 
    last = (*s)->stackA;
    
    while(last->next->next)
        last = last->next;
      
    (*s)->stackA = last->next;
    (*s)->stackA->next = first;   
    last->next = NULL;
        
}
void rrb(t_stack **s)
{
    tt_list *last;
    tt_list *first;

    if (!s || !*s ||!(*s)->stackB || !(*s)->stackB->next)
        return ;
    
    first = (*s)->stackB; 
    last = (*s)->stackB;
    
    while(last->next->next)
        last = last->next;
      
    (*s)->stackB = last->next;
    (*s)->stackB->next = first;   
    last->next = NULL;
        
}

void rrr(t_stack **s)
{
    rra(s);
    rrb(s);
}
>>>>>>> refs/remotes/origin/main
