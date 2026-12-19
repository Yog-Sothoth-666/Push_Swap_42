/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   strat_radix.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykhaldou <ykhaldou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 12:35:44 by ykhaldou          #+#    #+#             */
/*   Updated: 2026/12/19 13:58:36 by ykhaldou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/push_swap.h"

static void	radix_pass(t_ps *ps, int bit)
{
	int	count;
	int	i;

	count = ps->a.size;
	i = 0;
	while (i < count)
	{
		if (((ps->a.top->index >> bit) & 1) == 1)
			do_op(ps, OP_RA);
		else
			do_op(ps, OP_PB);
		i++;
	}
	while (ps->b.size > 0)
		do_op(ps, OP_PA);
}

void	strat_radix(t_ps *ps)
{
	int	max_bits;
	int	bit;

	max_bits = 0;
	bit = 0;
	while (((ps->a.size - 1) >> max_bits) != 0)
		max_bits++;
	while (bit < max_bits)
		radix_pass(ps, bit++);
}
