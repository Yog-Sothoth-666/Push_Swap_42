/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ranks.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zzouhri <zzouhri@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 18:56:24 by zzouhri           #+#    #+#             */
/*   Updated: 2026/12/14 19:20:34 by zzouhri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/push_swap.h"

static int	rank_of(t_stack *a, t_node *node)
{
	int		i;
	t_node	*compared;
	int		rank;

	i = 0;
	rank = 0;
	compared = a->top;
	while (i < a->size)
	{
		if (node->value > compared->value)
			rank++;
		i++;
		compared = compared->next;
	}
	return (rank);
}

static unsigned long	count_inversions(t_stack *a)
{
	unsigned long	total;
	t_node			*other;
	t_node			*current;
	int				i;
	int				j;

	total = 0;
	i = 0;
	current = a->top;
	while (i < a->size - 1)
	{
		j = i + 1;
		other = current->next;
		while (j < a->size)
		{
			if (current->value > other->value)
				total++;
			j++;
			other = other->next;
		}
		i++;
		current = current->next;
	}
	return (total);
}

void	set_ranks(t_ps *ps)
{
	t_node	*node;
	int		i;
	int		size;

	i = 0;
	node = ps->a.top;
	size = ps->a.size;
	while (i < size)
	{
		node->index = rank_of(&ps->a, node);
		i++;
		node = node->next;
	}
	ps->inversions = count_inversions(&ps->a);
	ps->pairs = (unsigned long)size *(size - 1) / 2;
}
