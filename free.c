/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   free.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouabous <mouabous@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 15:50:19 by mouabous          #+#    #+#             */
/*   Updated: 2026/12/06 18:35:49 by mouabous         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void    free_split(char **kk)
{
    int i;

    i = 0;
    if (!kk)
        return ;
    while (kk[i])
        free(kk[i++]);
    free(kk);
}
void    free_list(tt_list *qq)
{
    tt_list *tmp;

    tmp = qq;
    while (tmp)
    {
        qq = tmp->next;
        free(tmp);
        tmp = qq;
        
    }
}