/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omejri <omejri@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 11:57:53 by mouabous          #+#    #+#             */
/*   Updated: 2026/12/07 14:14:08 by omejri           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
#define PUSH_SWAP_H

#include <unistd.h>
#include <stdlib.h>
#include <stdio.h>
#include <limits.h>
#include "./libft/libft.h"
#include "./ft_printf/ft_printf.h"

typedef struct   ss_list
{
    int content;
    struct ss_list *next;
}tt_list;


tt_list *parsing(int ac, char **av);
char	**ft_spliit(char const *s);
size_t	ft_word_count(char const *s);
int	ft_isspace(char c);
size_t	ft_word_len(char const *s, int i);
int argument_checker(int ac, char **av);
int	ft_count_words(char **kk);
float disorder_count(int *stackA,size_t size);
int ft_count_arguments(int ac, char **av);
char **ft_collect_arguments(int ac, char **av, int len);
tt_list *ft_create_list(char **kk);
int	is_dup(int *tab, int size);
int ft_check_number(char *str);
int argument_checker(int ac, char **av);
int	ft_count_words(char **kk);
char	**ft_free_all(char **copy, int j);
char	*ft_alloc_word(char const *s, int *i);
int	ft_check_int(long n);
long	ft_atol(char *str);
int ft_checkdup(tt_list *head);
void	ft_append(tt_list **head, tt_list **tail , tt_list *buf);
void    free_split(char **kk);
void    free_list(tt_list *qq);

#endif 

//flags && dublicate