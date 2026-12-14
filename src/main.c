/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykhaldou <ykhaldou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 18:10:08 by ykhaldou          #+#    #+#             */
/*   Updated: 2026/12/14 13:03:12 by ykhaldou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/push_swap.h"
//temporary stdio
#include <stdio.h>

void	print_parse(t_ps ps)
{
	int	i;

	i = 0;
	printf("Parse test :\n");
	printf("stack a :\n");
	while (i < ps.a.size)
	{
		printf("value %d: %d\n", i, ps.a.top->value);
		printf("index of %d: %d\n", i, ps.a.top->index);
		ps.a.top = ps.a.top->next;
		i++;
	}
	printf("strat : %d\n", ps.strategy);
	printf("bench : %d\n", ps.bench);
	printf("class : %d\n", ps.class);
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
	// temp printing to verify parsing
	print_parse(ps);

	stack_clear(&ps.a);
	stack_clear(&ps.b);
	return (0);
}
