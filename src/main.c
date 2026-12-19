/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykhaldou <ykhaldou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 18:10:08 by ykhaldou          #+#    #+#             */
/*   Updated: 2026/12/19 13:19:43 by ykhaldou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/push_swap.h"

static void	run_strat(t_ps *ps)
{
	if (stack_is_sorted(&ps->a))
		return ;
	else if (ps->a.size <= 3)
		strat_small(ps);
	else if (ps->class == CLASS_N2)
		strat_simple(ps);
	else if (ps->class == CLASS_NSQRTN)
		strat_chunk(ps);
	else if (ps->class == CLASS_NLOGN)
		strat_radix(ps);
}

int	main(int ac, char **av)
{
	t_ps	ps;

	ft_bzero(&ps, sizeof(t_ps));
	if (ac < 2)
		return (0);
	parse_args(ac, av, &ps, 1);
	if (ps.a.size == 0)
		return (0);
	set_ranks(&ps);
	compute_disorder(&ps);
	pick_class(&ps);
	run_strat(&ps);
	stack_clear(&ps.a);
	stack_clear(&ps.b);
	return (0);
}
