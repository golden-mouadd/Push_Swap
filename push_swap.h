/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouabous <mouabous@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 11:57:53 by mouabous          #+#    #+#             */
/*   Updated: 2026/12/16 23:48:29 by mouabous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>
# include <limits.h>
# include "./libft/libft.h"

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 1
# endif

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

typedef struct s_statse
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
	unsigned int	binary;
	unsigned int	rank;
}	t_liste;

typedef struct s_stack
{
	t_liste			*stacka;
	t_liste			*stackb;
	t_stats			stats;
	unsigned int	sizea;
	unsigned int	sizeb;
}	t_stack;

typedef struct s_listee
{
	char			*text;
	ssize_t			len;
	struct s_listee	*next;
}					t_listee;

void			complex(t_stack **s, int size);
int				ft_max_bits(int max_rank);
int				ft_to_binary(int n, int max_bits);
void			ft_convert_binary(t_liste *qq, int size);
void			count_op(t_stack *s, t_operation op);
t_stack			*parsing(int ac, char **av);
char			**ft_spliit(char const *s);
size_t			ft_word_count(char const *s);
int				ft_isspace(char c);
size_t			ft_word_len(char const *s, int i);
int				argument_checker(int ac, char **av);
int				ft_count_words(char **kk);
int				disorder_count(t_liste *stack_a, size_t size);
int				ft_count_arguments(int ac, char **av);
char			**ft_collect_arguments(int ac, char **av, int len);
t_liste			*ft_create_list(char **kk);
int				is_dup(int *tab, int size);
int				ft_check_number(char *str);
char			**ft_free_all(char **copy, int j);
char			*ft_alloc_word(char const *s, int *i);
int				ft_check_int(long n);
long			ft_atol(char *str);
int				ft_checkdup(t_liste *head);
void			ft_append(t_liste **head, t_liste **tail, t_liste *buf);
void			free_split(char **kk);
void			free_list(t_liste *qq);
int				ft_strcmp(char *s1, char *s2);
size_t			stack_size(t_liste *stack);
t_stack			*stack_init(t_liste *parsed, int len);
void			sa(t_stack **s);
void			sb(t_stack **s);
void			ss(t_stack **s);
void			pa(t_stack **s);
void			pb(t_stack **s);
void			ra(t_stack **s);
void			rb(t_stack **s);
void			rr(t_stack **s);
void			rra(t_stack **s);
void			rrb(t_stack **s);
void			rrr(t_stack **s);
int				index_min(t_liste *s);
void			simple_sort(t_stack **s, int size);
void			move_min(t_stack **s, int k, int size);
void			ft_set_rank(t_liste *stack);
void			medium_sort(t_stack **s, int size);
void			adaptative_sort(t_stack **n, int size);
unsigned int	ft_sqrt(unsigned int n);
unsigned int	position(t_liste *l, unsigned int rank);
void			repeat(t_stack **s, void (*f)(t_stack **), unsigned int n);
void			ft_handle_bench(t_stack *n, int strategy, int disorder);
int				ft_check_options(int ac, char **av, int *bench, int *strategy);
void			small_in_simple(t_stack **s);
void			sort_five(t_stack **s, int size);
void			rotate_b(t_stack *s);
void			rotate_a(t_stack *s);
void			swap_a(t_stack *s);
void			swap_b(t_stack *s);
void			rra(t_stack **s);
void			rrb(t_stack **s);
t_listee		*ft_add(t_listee **head, char *text,
					ssize_t n, t_listee **current);
int				ft_check(t_listee *text);
unsigned int	ft_total_length_line(t_listee *head);
char			*ft_copy(char *line, t_listee *head);
void			ft_free(t_listee **head);
int				ft_trim(t_listee **head, t_listee **current);
void			*ft_extract_line(t_listee **head,
					unsigned int size, t_listee **current);
char			*get_next_line(int fd);
void			reverse_b(t_stack *s);
void			reverse_a(t_stack *s);
void			ft_push_a(t_stack **s);
void			ft_push_b(t_stack **s);
int				ft_action(char *action, t_stack *head);

#endif