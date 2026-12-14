/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_emit.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zzouhri <zzouhri@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 15:03:02 by zzouhri           #+#    #+#             */
/*   Updated: 2026/12/14 18:34:56 by zzouhri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/push_swap.h"

static int	double_normalise(int da, int db, t_op op)
{
	if (da && db)
		return (op);
	if (da && !db)
		return (op - 2);
	if (!da && db)
		return (op - 1);
	if (!da && !db)
		return (-1);
	return (-1);
}

static int	normalise(t_stack *a, t_stack *b, t_op op)
{
	int	da;
	int	db;

	da = (a->size >= 2);
	db = (b->size >= 2);
	if (op == OP_RR || op == OP_RRR || op == OP_SS)
		return (double_normalise(da, db, op));
	if (!da && op == OP_SA)
		return (-1);
	if (!db && op == OP_SB)
		return (-1);
	if (!da && (op == OP_RA || op == OP_RRA))
		return (-1);
	if (!db && (op == OP_RB || op == OP_RRB))
		return (-1);
	if (b->size == 0 && op == OP_PA)
		return (-1);
	if (a->size == 0 && op == OP_PB)
		return (-1);
	return (op);
}

void	do_op(t_ps *ps, t_op op)
{
	int	result;

	result = normalise(&ps->a, &ps->b, op);
	if (result == -1)
		return ;
	op_apply(&ps->a, &ps->b, result);
	ps->counts[result]++;
	if (ps->silent == 0)
	{
		ft_putstr_fd(op_name(result), 1);
		ft_putstr_fd("\n", 1);
	}
}
