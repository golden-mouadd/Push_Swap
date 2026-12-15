/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium_helper.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouabous <mouabous@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 19:07:13 by omejri            #+#    #+#             */
/*   Updated: 2026/12/15 14:39:10 by mouabous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

unsigned int	ft_sqrt(unsigned int n)
{
	unsigned int	i;

	if (n < 4)
		return (1);
	i = 1;
	while (i * i <= n)
		i++;
	return (i - 1);
}

unsigned int	position(t_liste *l, unsigned int rank)
{
	unsigned int	i;

	i = 0;
	while (l && l->rank != rank)
	{
		l = l->next;
		i++;
	}
	return (i);
}

void	repeat(t_stack **s, void (*f)(t_stack **), unsigned int n)
{
	while (n > 0)
	{
		f(s);
		n--;
	}
}
