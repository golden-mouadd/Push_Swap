/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omejri <omejri@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 22:14:43 by mouabous          #+#    #+#             */
/*   Updated: 2026/12/10 16:22:37 by omejri           ###   ########.fr       */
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
    char **arguments;
    char **tmp;
    int i;
    int j;
    int k;

    i = 1;
    j = 0;
    arguments = malloc(sizeof(char *) * (len + 1));
    if (!arguments)
        return (NULL);
    while (i < ac)
    {
        tmp = ft_spliit(av[i++]);
        if (!tmp)
            return (free(arguments),NULL);
        k = 0;
        while (tmp[k])
            arguments[j++] = tmp[k++];
        free(tmp);
    }
    arguments[j] = NULL;
    return (arguments);
}

tt_list *ft_create_list(char **arguments)
{
    tt_list *list;
    tt_list *last;
    tt_list *new;
    int     j;
    int index;

    index = 0;
    j = 0;
    list = NULL;
    last = NULL;
    while (arguments[j])
    {
        new = malloc(sizeof(tt_list));
        if (!new)
            return (free_list(list), free_split(arguments), NULL);
        if (ft_check_int(ft_atol(arguments[j])) == -1)
        {
            free(new);
            return (free_list(list),free_split(arguments), NULL);
        }
        new->content = ft_atoi(arguments[j]);
        new->index = index;
        new->next = NULL;
        ft_append(&list, &last, new);
        j++;
        index++;
    }
    free_split(arguments);
    return (list);
}

t_stack *parsing(int ac, char **av)
{
    int len;
    char **arguments;
    tt_list *list;
    t_stack *stack;

    if (argument_checker(ac, av) == -1)
        return NULL;
    len = ft_count_arguments(ac, av);
    arguments = ft_collect_arguments(ac, av, len);
    if (!arguments)
        return NULL;
    list = ft_create_list(arguments);
    if(ft_checkdup(list) == -1)
        return NULL;
    stack = stack_init(list);
    if(!stack)
        return NULL;
    stack->size = len;
    return (stack);
}
