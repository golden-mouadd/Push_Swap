/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   helpers1.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouabous <mouabous@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 13:05:39 by mouabous          #+#    #+#             */
<<<<<<< HEAD
/*   Updated: 2026/12/10 12:49:54 by mouabous         ###   ########.fr       */
=======
/*   Updated: 2026/12/08 17:15:20 by omejri           ###   ########.fr       */
>>>>>>> refs/remotes/origin/main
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

int	ft_check_int(long n)
{
	if (n > INT_MAX || n < INT_MIN)
		return (-1);
	return (1);
}

long	ft_atol(char *str)
{
	long	n;
	int		sign;

	n = 0;
	sign = 1;
	if (*str == '-' || *str == '+')
	{
		if (*str == '-')
			sign = -1;
		str++;
	}
	while (*str)
		n = n * 10 + (*str++ - '0');
	return (n * sign);
}
