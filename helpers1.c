/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   helpers1.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouabous <mouabous@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 13:05:39 by mouabous          #+#    #+#             */
/*   Updated: 2026/12/05 15:11:20 by mouabous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

 int	ft_isspace(char c)
{
	return (c == ' ' || (c >= 9 && c <= 13));
}

size_t	ft_word_count(char const *s)
{
	size_t	i;
	size_t	count;

	i = 0;
	count = 0;
	while (s[i])
	{
		while (s[i] && ft_isspace(s[i]))
			i++;
		if (s[i])
		{
			count++;
			while (s[i] && !ft_isspace(s[i]))
				i++;
		}
	}
	return (count);
}

size_t	ft_word_len(char const *s, int i)
{
	int	n;

	n = 0;
	while (s[i] && !ft_isspace(s[i]))
	{
		i++;
		n++;
	}
	return (n);
}