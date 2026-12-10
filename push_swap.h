/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omejri <omejri@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 11:57:53 by mouabous          #+#    #+#             */
/*   Updated: 2026/12/10 16:30:59 by omejri           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

#include <unistd.h>
#include <stdlib.h>
#include <stdio.h>
#include <limits.h>
#include "./libft/libft.h"
#include "./ft_printf/ft_printf.h"

typedef enum e_operation
{
    OP_SA,
    OP_SB,
    OP_SS,
    OP_PA,
    OP_PB,
    OP_RA,
    OP_RB,
    OP_RR,
    OP_RRA,
    OP_RRB,
    OP_RRR
}   t_operation;

typedef struct s_stats
{
    int sa;
    int sb;
    int ss;
    int pa;
    int pb;
    int ra;
    int rb;
    int rr;
    int rra;
    int rrb;
    int rrr;
    int total;
}   t_stats;


typedef struct   ss_list
{
    int content;
    struct ss_list *next;
    int index;
    int rank;
}tt_list;

typedef struct s_stack
{
    tt_list *stackA;
    tt_list *stackB;
    t_stats stats;
    int size;
} t_stack;


void    count_op(t_stack *s, t_operation op);
tt_list *parsing(int ac, char **av);
char	**ft_spliit(char const *s);
size_t	ft_word_count(char const *s);
int	ft_isspace(char c);
size_t	ft_word_len(char const *s, int i);
int argument_checker(int ac, char **av);
int	ft_count_words(char **kk);
int  disorder_count(tt_list *stackA,size_t size);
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
int	ft_strcmp(char *s1, char *s2);
size_t	stack_size(tt_list *stack);
void    sa(t_stack **stack_b);
t_stack	*stack_init(tt_list *parsed);
void    sb(t_stack **s);
void ss(t_stack **s);
void pb(t_stack **s);
void pa(t_stack **s);
void    rb(t_stack **s);
void    ra(t_stack **s);
void rr(t_stack **s);
void rra(t_stack **s);
void rrb(t_stack **s);
void rrr(t_stack **s);
int index_min(tt_list *s);
void	simple_sort(t_stack **s, int size);


#endif
