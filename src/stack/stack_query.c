/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_query.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zzouhri <zzouhri@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 15:12:43 by zzouhri           #+#    #+#             */
/*   Updated: 2026/12/11 15:24:39 by zzouhri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/push_swap.h"

int	stack_is_sorted(t_stack *s)
{
	t_node	*cursor;
	int		i;

	cursor = s->top;
	i = 0;
	while (i < s->size - 1)
	{
		if (cursor->value > cursor->next->value)
			return (0);
		cursor = cursor->next;
		i++;
	}
	return (1);
}

int	stack_min_index(t_stack *s)
{
	t_node	*cursor;
	int		min;
	int		i;
	int		index;

	cursor = s->top;
	min = s->top->value;
	i = 0;
	index = 0;
	while (i < s->size)
	{
		if (min > cursor->value)
		{
			min = cursor->value;
			index = i;
		}
		cursor = cursor->next;
		i++;
	}
	return (index);
}

int	stack_max_index(t_stack *s)
{
	t_node	*cursor;
	int		max;
	int		i;
	int		index;

	cursor = s->top;
	max = s->top->value;
	i = 0;
	index = 0;
	while (i < s->size)
	{
		if (max < cursor->value)
		{
			max = cursor->value;
			index = i;
		}
		cursor = cursor->next;
		i++;
	}
	return (index);
}
