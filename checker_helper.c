/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_helper.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouabous <mouabous@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 22:11:34 by omejri            #+#    #+#             */
/*   Updated: 2026/12/16 23:36:31 by mouabous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_rotate_op(char *action, t_stack *head)
{
	if (!ft_strncmp(action, "rra\n", 4))
		reverse_a(head);
	else if (!ft_strncmp(action, "rrb\n", 4))
		reverse_b(head);
	else if (!ft_strncmp(action, "rrr\n", 4))
	{
		reverse_b(head);
		reverse_a(head);
	}
	else if (!ft_strncmp(action, "ra\n", 3))
		rotate_a(head);
	else if (!ft_strncmp(action, "rb\n", 3))
		rotate_b(head);
	else if (!ft_strncmp(action, "rr\n", 4))
	{
		rotate_b(head);
		rotate_a(head);
	}
	return (!ft_strncmp(action, "rra\n", 4) || !ft_strncmp(action, "rrb\n", 4)
		|| !ft_strncmp(action, "rrr\n", 4) || !ft_strncmp(action, "rr\n", 4)
		|| !ft_strncmp(action, "ra\n", 3) || !ft_strncmp(action, "rb\n", 3));
}

static int	ft_swap_push_op(char *action, t_stack *head)
{
	if (!ft_strncmp(action, "sa\n", 3))
		swap_a(head);
	else if (!ft_strncmp(action, "sb\n", 3))
		swap_b(head);
	else if (!ft_strncmp(action, "ss\n", 3))
	{
		swap_a(head);
		swap_b(head);
	}
	else if (!ft_strncmp(action, "pa\n", 3))
		ft_push_a(&head);
	else if (!ft_strncmp(action, "pb\n", 3))
		ft_push_b(&head);
	return (!ft_strncmp(action, "sa\n", 3) || !ft_strncmp(action, "sb\n", 3)
		|| !ft_strncmp(action, "ss\n", 3) || !ft_strncmp(action, "pa\n", 3)
		|| !ft_strncmp(action, "pb\n", 3));
}

int	ft_action(char *action, t_stack *head)
{
	int	status;

	status = 0;
	while (action)
	{
		if (status == 0 && !ft_rotate_op(action, head)
			&& !ft_swap_push_op(action, head))
			status = -1;
		free(action);
		action = get_next_line(0);
	}
	return (status);
}
