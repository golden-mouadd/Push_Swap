/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   helpmain.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouabous <mouabous@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 13:52:20 by mouabous          #+#    #+#             */
/*   Updated: 2026/12/15 14:38:22 by mouabous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_get_strategy(char *arg)
{
	if (!ft_strcmp(arg, "--simple"))
		return (1);
	if (!ft_strcmp(arg, "--medium"))
		return (2);
	if (!ft_strcmp(arg, "--complex"))
		return (3);
	if (!ft_strcmp(arg, "--adaptive"))
		return (4);
	return (0);
}

static int	ft_parse_opt(char *arg, int *bench, int *strategy)
{
	int	tmp;

	if (!ft_strcmp(arg, "--bench"))
	{
		if (*bench == 1)
			return (-1);
		*bench = 1;
		return (1);
	}
	tmp = ft_get_strategy(arg);
	if (!tmp)
		return (0);
	if (*strategy != 0)
		return (-1);
	*strategy = tmp;
	return (1);
}

int	ft_check_options(int ac, char **av, int *bench, int *strategy)
{
	int	i;
	int	ret;

	i = 1;
	*bench = 0;
	*strategy = 0;
	while (i < ac)
	{
		ret = ft_parse_opt(av[i], bench, strategy);
		if (ret == -1)
			return (-1);
		if (ret == 0)
			break ;
		i++;
	}
	return (i);
}
