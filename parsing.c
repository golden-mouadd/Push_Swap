/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omejri <omejri@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 22:14:43 by mouabous          #+#    #+#             */
/*   Updated: 2026/12/07 14:11:46 by omejri           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int ft_count_arguments(int ac, char **av)
{
    int i;
    int len;

    i = 1;
    len = 0;
    while (i < ac)
        len += ft_word_count(av[i++]);
    return (len);
}
static char **ft_collect_arguments(int ac, char **av, int len)
{
    char **kk;
    char **tmp;
    int i;
    int j;
    int k;

    i = 1;
    j = 0;
    kk = malloc(sizeof(char *) * (len + 1));
    if (!kk)
        return (NULL);
    while (i < ac)
    {
        tmp = ft_spliit(av[i++]);
        if (!tmp)
            return (NULL);
        k = 0;
        while (tmp[k])
            kk[j++] = tmp[k++];
        free(tmp);
    }
    kk[j] = NULL;
    return (kk);
}
static t_list *ft_create_list(char **kk)
{
    t_list *qq;
    t_list *last;
    t_list *new;
    int j;

    j = 0;
    qq = NULL;
    last = NULL;
    while (kk[j])
    {
        new = malloc(sizeof(t_list));
        if (!new)
            return (NULL);
        new->content = ft_atoi(kk[j]);
        new->next = NULL;
        if (!qq)
            qq = new;
        else
            last->next = new;
        last = new;
        free(kk[j++]);
    }
    free(kk);
    return (qq);
}
t_list *valid_arguments(int ac, char **av)
{
    int len;
    char **kk;
    t_list *qq;

    if (argument_checker(ac, av) == -1)
        exit(1);
    len = ft_count_arguments(ac, av);
    kk = ft_collect_arguments(ac, av, len);
    if (!kk)
        exit(1);
    qq = ft_create_list(kk);
    return (qq);
}
