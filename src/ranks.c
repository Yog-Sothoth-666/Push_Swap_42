/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ranks.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykhaldou <ykhaldou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 18:56:24 by zzouhri           #+#    #+#             */
/*   Updated: 2026/12/16 12:27:30 by ykhaldou         ###   ########.fr       */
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
}

void	compute_disorder(t_ps *ps)
{
	t_node			*i_node;
	int				i;
	t_node			*j_node;
	int				j;

	ps->pairs = (unsigned long)ps->a.size * (ps->a.size - 1) / 2;
	i = 0;
	i_node = ps->a.top;
	while (i < ps->a.size)
	{
		j = i + 1;
		j_node = i_node->next;
		while (j < ps->a.size)
		{
			if (i_node->value > j_node->value)
				ps->inversions++;
			j++;
			j_node = j_node->next;
		}
		i++;
		i_node = i_node->next;
	}
}

void	pick_class(t_ps *ps)
{
	if (ps->strategy == STRAT_ADAPTIVE)
	{
		if (ps->inversions < 0.2 * ps->pairs)
			ps->class = CLASS_N2;
		else if (ps->inversions < 0.5 * ps->pairs)
			ps->class = CLASS_NSQRTN;
		else
			ps->class = CLASS_NLOGN;
	}
	else if (ps->strategy == STRAT_SIMPLE)
		ps->class = CLASS_N2;
	else if (ps->strategy == STRAT_MEDIUM)
		ps->class = CLASS_NSQRTN;
	else if (ps->strategy == STRAT_COMPLEX)
		ps->class = CLASS_NLOGN;
}
