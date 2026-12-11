/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omejri <omejri@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 15:47:35 by mouabous          #+#    #+#             */
/*   Updated: 2026/12/11 17:23:18 by omejri           ###   ########.fr       */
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

static void	ft_print_stack(t_stack *n)
{
	t_liste	*tmp;
	
	int		i;

	tmp = n->stacka;
	i = 0;
	while (tmp)
	{
		ft_printf("stackA[%d] = %d   <||>   \n", tmp->index, tmp->rank);
		tmp = tmp->next;
		
		i++;
	}
	t_liste *tmp2;
	i = 0;
	tmp2 = n->stackb;
	while (tmp2)
	{
    	ft_printf("  				stackB[%d] = %d\n",i, tmp2->rank);
    	tmp2 = tmp2->next;
		i++;
	}

}
static	void    print_bench(t_stack *s)
{
    ft_printf("\n	Total operations: %d\n\n", s->stats.total);
    ft_printf("	sa: %d   ", s->stats.sa);
    ft_printf("	sb: %d	", s->stats.sb);
    ft_printf("	ss: %d\n", s->stats.ss);
    ft_printf("	pa: %d	", s->stats.pa);
    ft_printf("	pb: %d	", s->stats.pb);
    ft_printf("	ra: %d\n", s->stats.ra);
    ft_printf("	rb: %d	", s->stats.rb);
    ft_printf("	rr: %d	", s->stats.rr);
    ft_printf("	rra: %d\n", s->stats.rra);
    ft_printf("	rrb: %d	", s->stats.rrb);
    ft_printf("	rrr: %d	", s->stats.rrr);
}
static void	ft_handle_bench(t_stack *n,size_t strategy, int disorder)
{
	ft_printf("\n	<()> Disorder: %d%% <()>\n\n", disorder);
		if(strategy == 1)
			ft_printf("	Strategy USED <<  SimPle >>\n");
		if(strategy == 2)
			ft_printf("	Strategy USED <<  MidUim >>\n");
		if(strategy == 3)
			ft_printf("	Strategy USED <<  ComPleX >>\n");
		if(strategy == 4)
			ft_printf("	Strategy USED <<  CommunStrategy : (AdaPDative) >>\n");			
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
	n = parsing(ac - i + 1, av + i - 1);	
	if (!n->stacka)
		return (ft_printf(" Error\n\033[1;31m--;(KO);--\033[0m\n"), 1);;
	size = stack_size(n->stacka);
	disorder = disorder_count(n->stacka,size);
	if(strategy == 1)
		simple_sort(&n,size);
	if(strategy == 2)
		medium_sort(&n);
	if (bench == 1)
		ft_handle_bench(n,strategy,disorder);
	rank(&n);
	ft_print_stack(n);
	ft_printf("%d",disorder_count(n->stacka,size));
	return (0);
}
