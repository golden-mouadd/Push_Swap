/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouabous <mouabous@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 13:55:34 by mouabous          #+#    #+#             */
/*   Updated: 2026/12/17 00:31:34 by mouabous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	ft_bench_val(char *label, int nb)
{
	write(2, label, ft_strlen(label));
	ft_putnbr_fd(nb, 2);
}

static void	print_bench(t_stack *s)
{
	ft_bench_val("[bench]:Total operations: ", s->stats.total);
	write(2, "\n", 1);
	ft_bench_val("[bench]:sa: ", s->stats.sa);
	ft_bench_val("   sb: ", s->stats.sb);
	ft_bench_val("   ss: ", s->stats.ss);
	ft_bench_val("\n[bench]:pa: ", s->stats.pa);
	ft_bench_val("   pb: ", s->stats.pb);
	ft_bench_val("   ra: ", s->stats.ra);
	ft_bench_val("\n[bench]:rb: ", s->stats.rb);
	ft_bench_val("   rr: ", s->stats.rr);
	ft_bench_val("   rra: ", s->stats.rra);
	ft_bench_val("\n[bench]:rrb: ", s->stats.rrb);
	ft_bench_val("   rrr: ", s->stats.rrr);
	write(2, "\n", 1);
}

static void	ft_print_strategy(int strategy, int disorder)
{
	char	*str;

	str = "";
	if (strategy == 1)
		str = "[bench]:Strategy USED <<  SimPle >>  \\ O(n²)\n";
	else if (strategy == 2)
		str = "[bench]:Strategy USED <<  MediUm >>  \\ O(n√n)\n";
	else if (strategy == 3)
		str = "[bench]:Strategy USED <<  ComPleX >>  \\ O(nlog n)\n";
	else if (strategy == 4 && disorder < 2000)
		str = "[bench]:Strategy USED << AdaPtIve >> \\ O(n²)\n";
	else if (strategy == 4 && disorder < 5000)
		str = "[bench]:Strategy USED << AdaPtIve >> \\ O(n√n)\n";
	else if (strategy == 4)
		str = "[bench]:Strategy USED << AdaPtIve >> \\ O(nlog n)\n";
	write(2, str, ft_strlen(str));
}

void	ft_handle_bench(t_stack *n, int strategy, int disorder)
{
	ft_bench_val("[bench]:<()> Disorder: ", disorder / 100);
	write(2, ".", 1);
	if (disorder % 100 < 10)
		write(2, "0", 1);
	ft_putnbr_fd(disorder % 100, 2);
	write(2, "% <()>\n", 7);
	ft_print_strategy(strategy, disorder);
	print_bench(n);
}
