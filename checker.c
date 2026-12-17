/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouabous <mouabous@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 15:11:42 by omejri            #+#    #+#             */
/*   Updated: 2026/12/17 00:06:57 by mouabous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	free_stack(t_stack **head)
{
	free_list((*head)->stacka);
	(*head)->stacka = NULL;
	free_list((*head)->stackb);
	(*head)->stackb = NULL;
	free(*head);
	*head = NULL;
}

static t_liste	*init(t_liste **head, t_liste *stack, int len)
{
	t_liste	*node;
	t_liste	*tail;

	tail = NULL;
	while (len-- > 0)
	{
		node = malloc(sizeof(t_liste));
		if (!node)
			return (free_list(*head), NULL);
		node->content = stack->content;
		node->rank = stack->rank;
		node->next = NULL;
		ft_append(head, &tail, node);
		stack = stack->next;
	}
	return (*head);
}

static int	checker(t_stack *stack)
{
	t_stack	*head;
	t_liste	*copy;

	copy = NULL;
	if (!init(&copy, stack->stacka, stack->sizea))
		return (write(2, "Error\n", 6), 1);
	head = stack_init(copy, stack->sizea);
	if (!head)
		return (free_list(copy), write(2, "Error\n", 6), 1);
	if (ft_action(get_next_line(0), head) == -1)
		return (free_stack(&head), write(2, "Error\n", 6), 1);
	if (!disorder_count(head->stacka, head->sizea) && head->stackb == NULL)
		write(1, "OK\n", 3);
	else
		write(1, "KO\n", 3);
	free_stack(&head);
	return (0);
}

int	main(int ac, char **av)
{
	t_stack	*n;
	int		bench;
	int		strategy;
	int		i;

	if (ac == 1)
		return (0);
	i = ft_check_options(ac, av, &bench, &strategy);
	if (i == -1)
		return (write(2, "Error\n", 6), 1);
	n = parsing(ac - i + 1, av + i - 1);
	if (!n || !n->stacka)
		return (write(2, "Error\n", 6), 1);
	if (strategy == 0)
		strategy = 4;
	i = checker(n);
	free_stack(&n);
	return (i);
}
