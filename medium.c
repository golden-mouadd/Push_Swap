/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omejri <omejri@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 17:28:59 by omejri            #+#    #+#             */
/*   Updated: 2026/12/11 17:39:49 by omejri           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static unsigned int sqrt(unsigned int n)
{
	unsigned int i = 1;
	if (n <= 3)
		return 1;
	while (i * i <= n)
		i++;
	return (i - 1);
}

static int	index_chunk_min(t_liste *s,unsigned int from,unsigned int to,unsigned int size)
{
	t_liste				*tmp;
	unsigned int		count;
	int					smallest;

	tmp = s;
	count = INT_MAX;
	smallest = -1;
	while (tmp)
	{
		if(tmp->rank >= from && tmp->rank <= to)
		{
			if(size - tmp->index < tmp->index)
			{
				if(count > size - tmp->index)
				{
					smallest = tmp->rank;
					count = size - tmp->index;
				}
			}
			else
			{
				if(count > tmp->index)
				{
					smallest = tmp->rank;
					count = tmp->index;
				}
			}
		}
		tmp = tmp->next;
	}
	return (smallest);
}

static void push_b(t_stack **s,unsigned int rank,unsigned int chunk_size)
{
	t_liste *tmp;
	int tmp2;

	tmp = (*s)->stacka;
	while (tmp)
	{
		if(rank == tmp->rank)
		{
			if(tmp->index < (*s)->sizea - tmp->index)
			{
				tmp2 =  tmp->index;
				while(tmp2-- > 0)
					ra(s);
				break;
			}
			else if(tmp->index > (*s)->sizea - tmp->index)
			{
				tmp2 =  (*s)->sizea - tmp->index;
				while(tmp2-- > 0)
					rra(s);
				break;
			}
		}
		tmp = tmp->next;
	}
	if (tmp && tmp->rank == rank)
		pb(s);
	if(tmp && tmp->rank < chunk_size / 2)
		rb(s);
}

void medium_sort(t_stack **s)
{
	unsigned int chunk_size;
	unsigned int chunk_count;
	unsigned int count;
	unsigned int number;
	int tmp3 = 0;
	int tmp2 = 0;
	t_liste *tmp;
	
	chunk_size = sqrt((*s)->sizea);
	chunk_count = (*s)->sizea /chunk_size;
	count = chunk_size;
	number = 0;
	tmp2 = 0;
	tmp3 = chunk_size;
	if ((*s)->sizea % chunk_size != 0)
		chunk_count++;
	while(chunk_count)
	{
		count = chunk_size;
		tmp = (*s)->stacka;
		while((*s)->stacka && count > 0)
		{
			push_b(s,index_chunk_min((*s)->stacka,tmp2,tmp3,(*s)->sizea),chunk_size);
			tmp2 = tmp2 + chunk_size;
			tmp3 = tmp3 + chunk_size;
			tmp = tmp->next;
			count--;
		}
		chunk_count--;
	}
	
	tmp = (*s)->stackb;
	count = (*s)->sizeb - 1;
	while(tmp)
	{
		if(tmp->rank == count)
		{
			pa(s);
			count--;
		}
		else if(tmp->rank != count)
		{
			rrb(s);
		}
	}
}


// ((*s)->stacka->size + chunk_size - 1) / chunk_size

//  easier to implement first:

// Take the size of A at the beginning of the chunk.

// Inspect exactly that many elements:
// - If the top rank belongs to the current chunk, pb.
// - If it doesn't, ra.
// - After pushing, apply the lower-half B rotation rule.
// - Repeat until you've inspected all the original elements of A.
// This gives you a straightforward pass through A.

// Variable	Meaning
// n	Total number of elements
// chunk_size	Maximum number of ranks in each chunk
// chunk_count	How many chunks you need

// For a simple implementation, use:
// \[
// chunk\_size=\lceil\sqrt{n}\rceil
// \]

// \[
// chunk\_count=\left\lceil\frac{n}{chunk\_size}\right\rceil
// \]


// Calculate each chunk's boundaries:
// \[
// lo = chunk\_index \times chunk\_size
// \]

// \[
// hi = \min(n-1,\ lo+chunk\_size-1)
// \]

// And its actual element count:
// \[
// count=hi-lo+1
// \]

// The idea is sound. These are the gaps to fill:

// What is the target? If you search for a specific rank (count, count+1, …), you've rebuilt selection sort and lose the advantage. The target should be any member of the current chunk, nearest first. To find the nearest, compare the distance from the top to the first member with the distance from the bottom to the last member.
// Inner loop end condition. Positions shift as you rotate, so "loop over N elements" won't work. Loop until you've pushed as many as the chunk contains.
// The last chunk. Its size isn't the reason to leave it in A. What matters is how you'll sort it there. Your simple() pushes to B and pulls back size elements, which would pull back B's contents too. You have two options: sort the last chunk another way, or push it to B as well and let phase 2 handle everything. The second is simpler.
// Phase 2 counter start. If the last chunk stays in A, the counter must start below its lowest rank, not at n−1.
// The midpoint. The rb rule needs the chunk's lower bound and size, so decide where that state lives (see section 4).
// Small n. What happens when n = 3 or the chunk size is 0?