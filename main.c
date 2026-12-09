/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouabous <mouabous@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 15:47:35 by mouabous          #+#    #+#             */
/*   Updated: 2026/12/09 18:41:17 by mouabous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "push_swap.h"

static int	ft_check_options(int ac, char **av, int *bench,int *strategy)
{
	int	i;

	i = 1;
	*bench = 0;
	*strategy = 0;
	while (i < ac)
	{
		if (!ft_strcmp(av[i], "--bench"))
		{
			if (*bench == 1)
				return (-1);
			*bench = 1;
		}
		else if (!ft_strcmp(av[i], "--simple")
			|| !ft_strcmp(av[i], "--medium")
			|| !ft_strcmp(av[i], "--complex")
			|| !ft_strcmp(av[i], "--adaptive"))
		{
			if (*strategy != 0)
				return (-1);
			if (!ft_strcmp(av[i], "--simple"))
				*strategy = 1;
			else if (!ft_strcmp(av[i], "--medium"))
				*strategy = 2;
			else if (!ft_strcmp(av[i], "--complex"))
				*strategy = 3;
			else
				*strategy = 4;
		}
		else
			break ;
		i++;
	}
	return (i);
}

// static void	ft_print_stack(t_stack *n)
// {
// 	tt_list	*tmp;
	
// 	int		i;

// 	tmp = n->stackA;
// 	i = 0;
// 	while (tmp)
// 	{
// 		ft_printf("stackA[%d] = %d   <||>   \n", tmp->index, tmp->content);
// 		tmp = tmp->next;
		
// 		i++;
// 	}
// 	tt_list *tmp2;
// i = 0;
// tmp2 = n->stackB;
// while (tmp2)
// {
//     ft_printf("  				stackB[%d] = %d\n",i, tmp2->content);
//     tmp2 = tmp2->next;
// 	i++;
// }
	
// }
static	void    print_bench(t_stack *s)
{
    ft_printf("Total operations: %d\n", s->stats.total);
    ft_printf("sa: %d   ", s->stats.sa);
    ft_printf("sb: %d	", s->stats.sb);
    ft_printf("ss: %d\n", s->stats.ss);
    ft_printf("pa: %d	", s->stats.pa);
    ft_printf("pb: %d	", s->stats.pb);
    ft_printf("ra: %d\n", s->stats.ra);
    ft_printf("rb: %d	", s->stats.rb);
    ft_printf("rr: %d	", s->stats.rr);
    ft_printf("rra: %d\n", s->stats.rra);
    ft_printf("rrb: %d	", s->stats.rrb);
    ft_printf("rrr: %d	", s->stats.rrr);
}
static void	ft_handle_bench(t_stack *n, size_t size)
{
	ft_printf("Disorder: %d%%\n", disorder_count(n->stackA, size));
	print_bench(n);

}

int	main(int ac, char **av)
{
	t_stack	*n;
	int		bench;
	int		strategy;
	int		i;
	size_t	size;

	if (ac == 1)
		return (0);
	i = ft_check_options(ac, av, &bench, &strategy);
	if (i == -1)
	{
		ft_printf("Error\n");
		return (1);
	}
	n = stack_init(parsing(ac - i + 1, av + i - 1));
	if (!n->stackA)
	{
		ft_printf("Error\n");
		return (1);
	}
	size = stack_size(n->stackA);
	ft_handle_bench(n,size);
	simple_sort(&n,size);
	if (bench == 1)
		ft_handle_bench(n, size);
	return (0);
}
