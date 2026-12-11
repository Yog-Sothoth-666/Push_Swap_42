/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zzouhri <zzouhri@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 00:11:53 by zzouhri           #+#    #+#             */
/*   Updated: 2026/12/11 15:24:19 by zzouhri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/push_swap.h"

t_node	*node_new(int value)
{
	t_node	*node;

	node = malloc(sizeof(t_node));
	if (!node)
		return (NULL);
	node->value = value;
	node->next = node;
	node->prev = node;
	return (node);
}

void	stack_push(t_stack *s, t_node *node)
{
	if (s->top == NULL)
	{
		node->next = node;
		node->prev = node;
	}
	else
	{
		node->next = s->top;
		node->prev = s->top->prev;
		s->top->prev->next = node;
		s->top->prev = node;
	}
	s->top = node;
	s->size++;
}

t_node	*stack_pop(t_stack *s)
{
	t_node	*node;

	node = s->top;
	if (s->size == 1)
		s->top = NULL;
	else
	{
		node->prev->next = node->next;
		node->next->prev = node->prev;
		s->top = node->next;
	}
	s->size--;
	node->next = node;
	node->prev = node;
	return (node);
}

void	stack_add_bottom(t_stack *s, t_node *node)
{
	if (s->top == NULL)
	{
		node->next = node;
		node->prev = node;
		s->top = node;
	}
	else
	{
		s->top->prev->next = node;
		node->next = s->top;
		node->prev = s->top->prev;
		s->top->prev = node;
	}
	s->size++;
}

//use size > 0 instead of NULL cause ring have no null
//save the next top before freeing the current one
//remember that empty stacks are null
//installi tekken

void	stack_clear(t_stack *s)
{
	t_node	*next;

	while (s->size > 0)
	{
		next = s->top->next;
		free (s->top);
		s->top = next;
		s->size--;
	}
	s->top = NULL;
}
