/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_ops.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zzouhri <zzouhri@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 14:47:34 by zzouhri           #+#    #+#             */
/*   Updated: 2026/12/14 19:33:48 by zzouhri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/push_swap.h"

void	stack_swap(t_stack *s)
{
	t_node	*top1;
	t_node	*top2;
	int		value;
	int		rank;

	if (s->size >= 2)
	{
		top1 = s->top;
		top2 = s->top->next;
		value = top1->value;
		rank = top1->index;
		top1->value = top2->value;
		top1->index = top2->index;
		top2->value = value;
		top2->index = rank;
	}
}

void	stack_rotate(t_stack *s)
{
	if (s->size >= 2)
		s->top = s->top->next;
}

void	stack_rrotate(t_stack *s)
{
	if (s->size >= 2)
		s->top = s->top->prev;
}

int	stack_get(t_stack *s, int i)
{
	t_node	*cursor;
	int		index;

	index = 0;
	cursor = s->top;
	while (index < i)
	{
		cursor = cursor->next;
		index++;
	}
	return (cursor->value);
}

int	stack_copy(t_stack *dst, t_stack *src)
{
	t_node	*cursor;
	t_node	*node;
	int		i;

	i = 0;
	cursor = src->top;
	while (i < src->size)
	{
		node = node_new(cursor->value);
		if (!node)
		{
			stack_clear(dst);
			return (0);
		}
		node->index = cursor->index;
		stack_add_bottom(dst, node);
		cursor = cursor->next;
		i++;
	}
	return (1);
}
