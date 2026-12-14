/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_apply.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zzouhri <zzouhri@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 15:12:22 by zzouhri           #+#    #+#             */
/*   Updated: 2026/12/14 15:33:55 by zzouhri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/push_swap.h"

static void	op_apply_push_swap(t_stack *a, t_stack *b, t_op op)
{
	if (op == OP_SA || op == OP_SS)
		stack_swap(a);
	if (op == OP_SB || op == OP_SS)
		stack_swap(b);
	if (op == OP_PA && b->size > 0)
		stack_push(a, stack_pop(b));
	if (op == OP_PB && a->size > 0)
		stack_push(b, stack_pop(a));
}

static void	op_apply_rotate(t_stack *a, t_stack *b, t_op op)
{
	if (op == OP_RA || op == OP_RR)
		stack_rotate(a);
	if (op == OP_RB || op == OP_RR)
		stack_rotate(b);
	if (op == OP_RRA || op == OP_RRR)
		stack_rrotate(a);
	if (op == OP_RRB || op == OP_RRR)
		stack_rrotate(b);
}

void	op_apply(t_stack *a, t_stack *b, t_op op)
{
	if (op <= OP_PB)
		op_apply_push_swap(a, b, op);
	else
		op_apply_rotate(a, b, op);
}
