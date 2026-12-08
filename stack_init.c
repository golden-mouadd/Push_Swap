#include "push_swap.h"

t_stack	*stack_init(tt_list *numbers)
{
    t_stack *stack;
    t_node *new_node;
    tt_list *current;
    int j = 0;

    stack = malloc(sizeof(t_stack));
    if (!stack)
        return (NULL);
    stack->a = NULL;
    stack->b = NULL;
    current = numbers;
    while (current)
    {
        current = current->next;
        j++;
    }
    stack->size = j;
    new_node = malloc(sizeof(t_node) * j);
    if (!new_node)
        return (free(stack),NULL);
    j = 0;
    while(numbers)
    {
        new_node[j].value = numbers->content;
        new_node[j].rank = 0; // Initialize rank to 0
        if (j == stack->size)
            new_node[j].next = &new_node[0];
        else
            new_node[j].next = &new_node[j + 1];
        if(j == 0)
            new_node[j].prev = &new_node[stack->size - 1];
        else
            new_node[j].prev = &new_node[j - 1];
        numbers = numbers->next;
        j++;
    }
    stack->a = &new_node[0];
    return (stack);
}

// typedef struct ss_list
// {
// 	int				content;
// 	struct ss_list	*next;
// }					tt_list;

// typedef struct s_node
// {
// 	int				value;
// 	int rank; // normalized 0..n-1
// 	struct s_node	*next;
// 	struct s_node	*prev;
// }					t_node;

// typedef struct s_stack
// {
// 	t_node			*a;
// 	t_node			*b;
// 	int				size;
// }					t_stack;

// For each value in order, create a node and append it before 'top'
// so that the list stays circular.
//
// first value:  node->next = node; node->prev = node; top = node;
// other values: link between top->prev (the last) and top.
