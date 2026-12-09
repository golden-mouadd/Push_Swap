/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouabous <mouabous@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 22:14:43 by mouabous          #+#    #+#             */
/*   Updated: 2026/12/08 18:16:17 by mouabous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

 int ft_count_arguments(int ac, char **av)
{
    int i;
    int len;

    i = 1;
    len = 0;
    while (i < ac)
        len += ft_word_count(av[i++]);
    return (len);
}
 char **ft_collect_arguments(int ac, char **av, int len)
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

tt_list *ft_create_list(char **kk)
{
    tt_list *qq;
    tt_list *last;
    tt_list *new;
    int     j;
    int index;

    index = 0;
    j = 0;
    qq = NULL;
    last = NULL;
    while (kk[j])
    {
        new = malloc(sizeof(tt_list));
        if (!new)
            return (free_list(qq), free_split(kk), NULL);
        if (ft_check_int(ft_atol(kk[j])) == -1)
        {
            free(new);
            return (free_list(qq),free_split(kk), NULL);
        }
        new->content = ft_atoi(kk[j]);
        new->index = index;
        new->next = NULL;
        ft_append(&qq, &last, new);
        j++;
        index++;
    }
    free_split(kk);
    return (qq);
}

tt_list *parsing(int ac, char **av)
{
    int len;
    char **kk;
    tt_list *qq;

    if (argument_checker(ac, av) == -1)
        return NULL;
    len = ft_count_arguments(ac, av);
    kk = ft_collect_arguments(ac, av, len);
    if (!kk)
        return NULL;
    qq = ft_create_list(kk);
    if(ft_checkdup(qq) == -1)
        return NULL;
    return (qq);
}
