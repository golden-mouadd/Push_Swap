/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omejri <omejri@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 11:57:53 by mouabous          #+#    #+#             */
/*   Updated: 2026/12/07 19:06:06 by omejri           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "./ft_printf/ft_printf.h"
# include "./libft/libft.h"
# include <limits.h>
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct ss_list
{
	int				content;
	struct ss_list	*next;
}					tt_list;

typedef struct s_node
{
	int				value;
	int rank; // normalized 0..n-1
	struct s_node	*next;
	struct s_node	*prev;
}					t_node;

typedef struct s_stack
{
	t_node			*a;
	t_node			*b;
	int				size;
}					t_stack;

// For each value in order, create a node and append it before 'top'
// so that the list stays circular.
//
// first value:  node->next = node; node->prev = node; top = node;
// other values: link between top->prev (the last) and top.

t_stack	            *stack_init(tt_list *numbers);
tt_list				*parsing(int ac, char **av);
char				**ft_spliit(char const *s);
size_t				ft_word_count(char const *s);
int					ft_isspace(char c);
size_t				ft_word_len(char const *s, int i);
float				disorder_count(int *stackA, size_t size);
int					ft_count_arguments(int ac, char **av);
char				**ft_collect_arguments(int ac, char **av, int len);
tt_list				*ft_create_list(char **arguments);
int					is_dup(int *tab, int size);
int					ft_check_number(char *str);
int					argument_checker(int ac, char **av);
int					ft_count_words(char **kk);
char				**ft_free_all(char **copy, int j);
char				*ft_alloc_word(char const *s, int *i);
int					ft_check_int(long n);
long				ft_atol(char *str);
int					ft_checkdup(tt_list *head);
void				ft_append(tt_list **head, tt_list **tail, tt_list *buf);
void				free_split(char **kk);
void				free_list(tt_list *qq);
t_stack				*stack_init(tt_list *numbers);
void				free_stacks(t_stack *stack);

#endif
