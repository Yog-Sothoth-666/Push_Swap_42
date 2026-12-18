/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   strat_small.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykhaldou <ykhaldou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 12:30:52 by ykhaldou          #+#    #+#             */
/*   Updated: 2026/12/18 12:36:37 by ykhaldou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/push_swap.h"

void	strat_small(t_ps *ps)
{
	int	top;
	int	next;
	int	previous;

	top = ps->a.top->value;
	next = ps->a.top->next->value;
	previous = ps->a.top->prev->value;
	if (ps->a.size < 2)
		return ;
	if (ps->a.size == 3)
	{
		if (top > next && top > previous)
			do_op(ps, OP_RA);
		else if (next > top && next > previous)
			do_op(ps, OP_RRA);
	}
	if (top > next)
		do_op(ps, OP_SA);
}
