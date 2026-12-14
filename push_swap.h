/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omejri <omejri@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 11:57:53 by mouabous          #+#    #+#             */
<<<<<<< HEAD
/*   Updated: 2026/12/14 20:46:10 by mouabous         ###   ########.fr       */
=======
/*   Updated: 2026/12/08 16:49:01 by omejri           ###   ########.fr       */
>>>>>>> refs/remotes/origin/main
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>
# include <stdio.h>
# include <limits.h>
# include "./libft/libft.h"
# include "./ft_printf/ft_printf.h"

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
}	t_operation;

typedef struct s_stats
{
	int	sa;
	int	sb;
	int	ss;
	int	pa;
	int	pb;
	int	ra;
	int	rb;
	int	rr;
	int	rra;
	int	rrb;
	int	rrr;
	int	total;
}	t_stats;

typedef struct ss_list
{
	int				content;
	struct ss_list	*next;
	int				index;
	unsigned int 			binary;
	unsigned int 			rank;
}	t_liste;

typedef struct s_stack
{
<<<<<<< HEAD
	t_liste	*stacka;
	t_liste	*stackb;
	t_stats	stats;
	unsigned int 	sizea;
	unsigned int 	sizeb;
}	t_stack;

void	complex(t_stack **s, int size);
int	ft_max_bits(int max_rank);
int	ft_to_binary(int n, int max_bits);
void	ft_convert_binary(t_liste *qq,int size);
void	count_op(t_stack *s, t_operation op);
t_stack	*parsing(int ac, char **av);
=======
    tt_list *stackA;
    tt_list *stackB;
    int size;
}t_stack;

t_stack *parsing(int ac, char **av);
>>>>>>> refs/remotes/origin/main
char	**ft_spliit(char const *s);
size_t	ft_word_count(char const *s);
int		ft_isspace(char c);
size_t	ft_word_len(char const *s, int i);
int		argument_checker(int ac, char **av);
int		ft_count_words(char **kk);
int		disorder_count(t_liste *stackA, size_t size);
int		ft_count_arguments(int ac, char **av);
char	**ft_collect_arguments(int ac, char **av, int len);
t_liste	*ft_create_list(char **kk);
int		is_dup(int *tab, int size);
int		ft_check_number(char *str);
char	**ft_free_all(char **copy, int j);
char	*ft_alloc_word(char const *s, int *i);
int		ft_check_int(long n);
long	ft_atol(char *str);
int		ft_checkdup(t_liste *head);
void	ft_append(t_liste **head, t_liste **tail, t_liste *buf);
void	free_split(char **kk);
void	free_list(t_liste *qq);
int		ft_strcmp(char *s1, char *s2);
size_t	stack_size(t_liste *stack);
void	sa(t_stack **stack_b);
t_stack	*stack_init(t_liste *parsed,int len);
void	sb(t_stack **s);
void	ss(t_stack **s);
void	pb(t_stack **s);
void	pa(t_stack **s);
void	rb(t_stack **s);
void	ra(t_stack **s);
void	rr(t_stack **s);
void	rra(t_stack **s);
void	rrb(t_stack **s);
void	rrr(t_stack **s);
int		index_min(t_liste *s);
void	simple_sort(t_stack **s, int size);
void	move_min(t_stack **s, int k, int size);
void	ft_set_rank(t_liste *stack);
int		index_min(t_liste *s);
void	simple_sort(t_stack **s, int size);
void medium_sort(t_stack **s);
unsigned int	ft_sqrt(unsigned int n);
unsigned int	position(t_liste *l, unsigned int rank);
void	repeat(t_stack **s, void (*f)(t_stack **), unsigned int n);
void  adaptative_sort(t_stack **n,int size);

#endif
