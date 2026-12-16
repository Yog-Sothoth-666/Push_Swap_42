/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   strat_chunk.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zzouhri <zzouhri@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 18:04:54 by zzouhri           #+#    #+#             */
/*   Updated: 2026/12/16 19:41:21 by zzouhri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/push_swap.h"

static void	push_small(t_ps *ps, int *iw)
{
	do_op(ps, OP_PB);
	iw[0]++;
	do_op(ps, OP_RB);
}

static void	chunk_step(t_ps *ps, int *iw)
{
	t_node	*node;

	node = ps->a.top;
	if (node->index <= iw[0])
		push_small(ps, iw);
	else if (node->index <= iw[0] + iw[1])
	{
		do_op(ps, OP_PB);
		iw[0]++;
	}
	else
		do_op(ps, OP_RA);
}

static void	b_max_to_top(t_ps *ps)
{
	int	p;
	int	m;
	int	i;

	p = stack_max_index(&ps->b);
	m = ps->b.size;
	if (p <= m / 2)
	{
		i = p;
		while (i > 0)
		{
			do_op(ps, OP_RB);
			i--;
		}
	}
	else
	{
		i = m - p;
		while (i > 0)
		{
			do_op(ps, OP_RRB);
			i--;
		}
	}
}

int	isqrt(int n)
{
	int	r;

	r = 0;
	while ((r + 1) * (r + 1) <= n)
		r++;
	return (r);
}

void	strat_chunk(t_ps *ps)
{
	int		iw[2];

	iw[0] = 0;
	iw[1] = isqrt(ps->a.size) * CHUNK_NUM / CHUNK_DEN;
	while (ps->a.size > 0)
	{
		chunk_step(ps, iw);
	}
	while (ps->b.size > 0)
	{
		b_max_to_top(ps);
		do_op(ps, OP_PA);
	}
}
