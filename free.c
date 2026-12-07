/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   free.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omejri <omejri@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 15:50:19 by mouabous          #+#    #+#             */
/*   Updated: 2026/12/07 17:13:50 by omejri           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	free_split(char **kk)
{
	int	i;

	i = 0;
	if (!kk)
		return ;
	while (kk[i])
		free(kk[i++]);
	free(kk);
}
void	free_list(tt_list *qq)
{
	tt_list	*tmp;

	tmp = qq;
	while (tmp)
	{
		qq = tmp->next;
		free(tmp);
		tmp = qq;
	}
}

void	free_stacks(t_stack *stack)
{
	t_node	*tmp;

	if (!stack)
		return ;
	while (stack->a)
	{
		tmp = stack->a;
		stack->a = stack->a->next;
		free(tmp);
	}
	free(stack);
}
