/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   strat_small.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykhaldou <ykhaldou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 12:30:52 by ykhaldou          #+#    #+#             */
/*   Updated: 2026/12/19 13:13:30 by ykhaldou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/push_swap.h"

void	strat_small(t_ps *ps)
{
	if (ps->a.size < 2)
		return ;
	if (ps->a.size == 3)
	{
		if (ps->a.top->value > ps->a.top->next->value
			&& ps->a.top->value > ps->a.top->prev->value)
			do_op(ps, OP_RA);
		else if (ps->a.top->next->value > ps->a.top->value
			&& ps->a.top->next->value > ps->a.top->prev->value)
			do_op(ps, OP_RRA);
	}
	if (ps->a.top->value > ps->a.top->next->value)
		do_op(ps, OP_SA);
}
