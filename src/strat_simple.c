/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   strat_simple.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykhaldou <ykhaldou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 12:33:52 by ykhaldou          #+#    #+#             */
/*   Updated: 2026/12/18 12:14:00 by ykhaldou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/push_swap.h"

void	strat_simple(t_ps *ps)
{
	int	min_i;
	int	i;

	while (ps->a.size > 3 && !stack_is_sorted(&ps->a))
	{
		i = 0;
		min_i = stack_min_index(&ps->a);
		if (min_i <= ps->a.size / 2)
		{
			while (i++ < min_i)
				do_op(ps, OP_RA);
		}
		else
		{
			while (i++ < ps->a.size - min_i)
				do_op(ps, OP_RRA);
		}
		do_op(ps, OP_PB);
	}
	strat_small(ps);
	while (ps->b.size > 0)
		do_op(ps, OP_PA);
}
