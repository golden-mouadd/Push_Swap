/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouabous <mouabous@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 15:47:35 by mouabous          #+#    #+#             */
/*   Updated: 2026/12/06 18:19:01 by mouabous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int ac, char **av)
{
	tt_list	*n;
	int		i;

	n = parsing(ac, av);
	i = 0;
	while (n)
	{
		printf("tab[%d] = %d\n", i, n->content);
		i++;
		n = n->next;
	}
	return (0);
}
