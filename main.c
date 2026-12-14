/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouabous <mouabous@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 15:47:35 by mouabous          #+#    #+#             */
/*   Updated: 2026/12/13 11:20:27 by mouabous         ###   ########.fr       */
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
    ft_printf("[bench]:Total operations: %d\n", s->stats.total);
    ft_printf("[bench]:sa: %d   ", s->stats.sa);
    ft_printf("	sb: %d	", s->stats.sb);
    ft_printf("	ss: %d\n", s->stats.ss);
    ft_printf("[bench]:pa: %d	", s->stats.pa);
    ft_printf("	pb: %d	", s->stats.pb);
    ft_printf("	ra: %d\n", s->stats.ra);
    ft_printf("[bench]:rb: %d	", s->stats.rb);
    ft_printf("	rr: %d	", s->stats.rr);
    ft_printf("	rra: %d\n", s->stats.rra);
    ft_printf("[bench]:rrb: %d	", s->stats.rrb);
    ft_printf("	rrr: %d	", s->stats.rrr);
}
static void	ft_handle_bench(t_stack *n,size_t strategy, int disorder)
{
	ft_printf("[bench]:<()> Disorder: %d%% <()>\n", disorder);
		if(strategy == 1)
			ft_printf("[bench]:Strategy USED <<  SimPle >>  \\ O(n²) \n");
		if(strategy == 2)
			ft_printf("[bench]:Strategy USED <<  MidUim >>  \\ O(n√n) \n");
		if(strategy == 3)
			ft_printf("[bench]:Strategy USED <<  ComPleX >>  \\ O(nlog n) \n");
		if(strategy == 4)
			ft_printf("[bench]:Strategy USED <<  CommunStrategy : (AdaPDative) >>\n");			
	print_bench(n);
	ft_printf("	\n\033[1;32m		<<======OK======>>\033[0m\n");

}

int	main(int ac, char **av)
{
	t_stack	*n;
	int		bench;
	int		strategy;
	int		i;
	size_t	size;
	int disorder;

	if (ac == 1)
		return (0);
	i = ft_check_options(ac, av, &bench, &strategy);
	if (i == -1)	
		return (ft_printf(" Error\n\033[1;31m --;(KO);--\033[0m\n"), 1);;
	n = stack_init(parsing(ac - i + 1, av + i - 1));	
	if (!n->stacka)
		return (ft_printf(" Error\n\033[1;31m--;(KO);--\033[0m\n"), 1);;
	size = stack_size(n->stacka);
	disorder = disorder_count(n->stacka,size);
	if(strategy == 1)
		simple_sort(&n,size);
	if(strategy == 2)
		medium(&n,size);
	if(strategy == 3)
		complex(&n,size);
	if (bench == 1)
		ft_handle_bench(n,strategy,disorder);
	ft_printf("%d",disorder_count(n->stacka,size));
	return (0);
}
