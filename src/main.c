/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykhaldou <ykhaldou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 18:10:08 by ykhaldou          #+#    #+#             */
/*   Updated: 2026/12/12 20:10:01 by ykhaldou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/push_swap.h"

void	error_exit(t_ps *ps)
{
	if (ps)
	{
		stack_clear(&ps->a);
		stack_clear(&ps->b);
	}
	write(2, "Error\n", 6);
	exit(1);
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
	// normalize / sortf
	stack_clear(&ps.a);
	stack_clear(&ps.b);
	return (0);
}
