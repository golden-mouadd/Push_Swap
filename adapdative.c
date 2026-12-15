/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adapdative.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouabous <mouabous@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 20:30:07 by mouabous          #+#    #+#             */
/*   Updated: 2026/12/15 18:03:11 by mouabous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	adaptative_sort(t_stack **n, int size)
{
	float	disorder;

	disorder = disorder_count((*n)->stacka, size);
	disorder = disorder / 100;
	if (disorder < 0.2)
		simple_sort(n, size);
	else if (disorder < 0.5 && disorder >= 0.2)
		medium_sort(n, size);
	else if (disorder >= 0.5)
		complex(n, size);
}

int	ft_count_arguments(int ac, char **av)
{
	int	i;
	int	len;

	i = 1;
	len = 0;
	while (i < ac)
		len += ft_word_count(av[i++]);
	return (len);
}
