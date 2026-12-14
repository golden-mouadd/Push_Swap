/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   spliting.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouabous <mouabous@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 16:19:35 by mouabous          #+#    #+#             */
<<<<<<< HEAD
/*   Updated: 2026/12/10 13:10:49 by mouabous         ###   ########.fr       */
=======
/*   Updated: 2026/12/08 17:15:30 by omejri           ###   ########.fr       */
>>>>>>> refs/remotes/origin/main
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_strcmp(char *s1, char *s2)
{
	int	i;

	i = 0;
	while (s1[i] && s2[i] && s1[i] == s2[i])
		i++;
	return ((unsigned char)s1[i] - (unsigned char)s2[i]);
}

void	ft_append(t_liste **head, t_liste **tail, t_liste *buf)
{
	if (!*head)
		*head = buf;
	else
		(*tail)->next = buf;
	*tail = buf;
}

char	*ft_alloc_word(char const *s, int *i)
{
	int		len;
	int		k;
	char	*word;

	len = ft_word_len(s, *i);
	word = malloc(len + 1);
	if (!word)
		return (NULL);
	k = 0;
	while (s[*i] && !ft_isspace(s[*i]))
	{
		word[k] = s[*i];
		(*i)++;
		k++;
	}
	word[k] = '\0';
	return (word);
}

char	**ft_free_all(char **copy, int j)
{
	while (j > 0)
	{
		j--;
		free(copy[j]);
	}
	free(copy);
	return (NULL);
}

char	**ft_spliit(char const *s)
{
	int		i;
	int		j;
	char	**copy;

	if (!s)
		return (NULL);
	copy = malloc((ft_word_count(s) + 1) * sizeof(char *));
	if (!copy)
		return (NULL);
	i = 0;
	j = 0;
	while (s[i])
	{
		while (s[i] && ft_isspace(s[i]))
			i++;
		if (s[i] == '\0')
			break ;
		copy[j] = ft_alloc_word(s, &i);
		if (!copy[j])
			return (ft_free_all(copy, j));
		j++;
	}
	copy[j] = NULL;
	return (copy);
}
