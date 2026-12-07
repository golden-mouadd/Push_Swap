/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omejri <omejri@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 15:47:35 by mouabous          #+#    #+#             */
/*   Updated: 2026/12/07 19:03:54 by omejri           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int ac, char **av)
{
	t_stack	*n;
	int		i;

	n = stack_init(parsing(ac, av));
	i = 0;
	while (i < 10)
	{
		printf("tab[%d] = %d\n", i, n->a->value);
		i++;
		n->a = n->a->next;
	}
	return (0);
}
