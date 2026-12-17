/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouabous <mouabous@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 10:29:20 by omejri            #+#    #+#             */
/*   Updated: 2026/12/16 23:36:26 by mouabous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_trim(t_listee **head, t_listee **current)
{
	t_listee		*temp;
	t_listee		*temp2;
	unsigned int	j;

	temp2 = NULL;
	temp = *current;
	j = ft_check(temp);
	if (j)
	{
		temp2 = ft_add(&temp2, temp->text + j, temp->len - j, &temp2);
		ft_free(head);
		return (*head = temp2, 1);
	}
	else if (!j)
	{
		ft_free(head);
		return (*head = NULL, 1);
	}
	return (-1);
}

void	*ft_extract_line(t_listee **head, unsigned int size, t_listee **current)
{
	char	*line;

	if (!head || !*head)
		return (NULL);
	line = malloc(sizeof(char) * (size_t)(size + 1));
	if (!line)
		return (ft_free(head), NULL);
	line = ft_copy(line, *head);
	if (ft_trim(head, current) == -1)
		return (free(line), NULL);
	return (line);
}

char	*ft_read(t_listee **head, int fd, char *line, t_listee **current)
{
	ssize_t	n;

	n = BUFFER_SIZE;
	while (1)
	{
		if (*current && (*current)->text && ft_check(*current))
			break ;
		n = read(fd, line, BUFFER_SIZE);
		if (n == -1)
			return (free(line), NULL);
		else if (n == 0)
			return (line);
		else if (n > 0)
		{
			if (!ft_add(head, line, n, current))
				return (free(line), NULL);
		}
	}
	return (line);
}

char	*get_next_line(int fd)
{
	static t_listee	*head;
	char			*line;
	t_listee		*current;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	current = head;
	while (current && current->next)
		current = current->next;
	line = malloc(sizeof(char) * (size_t)(BUFFER_SIZE) + 1);
	if (!line)
		return (NULL);
	line[BUFFER_SIZE] = '\0';
	line = ft_read(&head, fd, line, &current);
	if (!line)
	{
		ft_free(&head);
		return (NULL);
	}
	free(line);
	line = ft_extract_line(&head, ft_total_length_line(head), &current);
	if (!line)
		return (NULL);
	return (line);
}
