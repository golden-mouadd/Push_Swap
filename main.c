/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouabous <mouabous@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 15:47:35 by mouabous          #+#    #+#             */
/*   Updated: 2026/12/16 14:11:51 by mouabous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouabous <mouabous@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 15:47:35 by mouabous          #+#    #+#             */
/*   Updated: 2026/12/15 19:40:14 by mouabous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	is_sorted(t_liste *l)
{
	while (l && l->next)
	{
		if (l->content > l->next->content)
			return (0);
		l = l->next;
	}
	return (1);
}

static void	ft_free_all_stack(t_stack *n)
{
	free_list(n->stacka);
	free_list(n->stackb);
	free(n);
}

static void	ft_run_sort(t_stack **n, int strategy, size_t size)
{
	if (strategy == 1)
		simple_sort(n, size);
	else if (strategy == 2)
		medium_sort(n, size);
	else if (strategy == 3)
		complex(n, size);
	else
		adaptative_sort(n, size);
}

static void	ft_process(t_stack *n, int bench, int strategy)
{
	size_t	size;
	int		disorder;

	size = stack_size(n->stacka);
	disorder = disorder_count(n->stacka, size);
	if (!is_sorted(n->stacka))
		ft_run_sort(&n, strategy, size);
	if (bench == 1)
		ft_handle_bench(n, strategy, disorder);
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
	ft_process(n, bench, strategy);
	ft_free_all_stack(n);
	return (0);
}
