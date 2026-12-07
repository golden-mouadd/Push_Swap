/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omejri <omejri@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 11:57:53 by mouabous          #+#    #+#             */
/*   Updated: 2026/12/07 14:11:44 by omejri           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
#define PUSH_SWAP_H

#include <unistd.h>
#include <stdlib.h>
#include <stdio.h>
#include "./libft/libft.h"
#include "./ft_printf/ft_printf.h"

typedef struct   s_list
{
    int content;
    struct s_list *next;
}t_list;


char	**ft_spliit(char const *s);
int	*valid_arguments(int ac, char **av);
size_t	ft_word_count(char const *s);
int	ft_isspace(char c);
size_t	ft_word_len(char const *s, int i);
int argument_checker(int ac, char **av);
int	ft_count_words(char **kk);
float disorder_count(int *stackA,size_t size);

#endif