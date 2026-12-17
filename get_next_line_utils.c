/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouabous <mouabous@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 10:29:17 by omejri            #+#    #+#             */
/*   Updated: 2026/12/16 23:36:18 by mouabous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_listee	*ft_add(t_listee **head, char *text, ssize_t n, t_listee **current)
{
	t_listee	*new_node;
	int			i;

	if (!text || n <= 0)
		return (NULL);
	new_node = malloc((size_t) sizeof(t_listee));
	if (!new_node)
		return (NULL);
	new_node->text = malloc((size_t)(BUFFER_SIZE) + 1);
	if (!new_node->text)
		return (free(new_node), NULL);
	if (*current)
		(*current)->next = new_node;
	else
		*head = new_node;
	i = 0;
	while (text && i < n)
	{
		new_node->text[i] = text[i];
		i++;
	}
	new_node->len = n;
	*current = new_node;
	return (new_node->next = NULL, *head);
}

int	ft_check(t_listee *text)
{
	unsigned int	i;

	if (!text || !text->text)
		return (0);
	i = 0;
	while (i < text->len)
	{
		if (text->text[i] == '\n')
			return (i + 1);
		i++;
	}
	return (0);
}

unsigned int	ft_total_length_line(t_listee *head)
{
	unsigned int	total_length;

	total_length = 0;
	while (head)
	{
		total_length += head->len;
		head = head->next;
	}
	return (total_length);
}

char	*ft_copy(char *line, t_listee *head)
{
	unsigned int	i;
	unsigned int	j;

	i = 0;
	while (head)
	{
		j = 0;
		while (j < head->len)
		{
			line[i] = head->text[j];
			i++;
			j++;
			if (head->text[j - 1] == '\n')
				break ;
		}
		head = head->next;
	}
	line[i] = '\0';
	return (line);
}

void	ft_free(t_listee **head)
{
	t_listee	*temp;

	while (*head)
	{
		free((*head)->text);
		temp = *head;
		*head = (*head)->next;
		free(temp);
	}
	*head = NULL;
}
