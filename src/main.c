/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zzouhri <zzouhri@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 18:10:08 by ykhaldou          #+#    #+#             */
/*   Updated: 2026/12/17 13:03:36 by ykhaldou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/push_swap.h"
/* --------temp tests----------*/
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

static void	show(char *name, t_stack *s)
{
	t_node	*n;
	int		i;

	printf("%s:", name);
	n = s->top;
	i = 0;
	while (i < s->size)
	{
		printf(" %d (rank %d)\n", n->value, n->index);
		n = n->next;
		i++;
	}
	printf("\n");
}

/*static void	test_ops(t_ps *ps)
{
	char	l1[] = "rrr\n";
	char	l2[] = "sa \n";
	char	l3[] = "SA\n";
	char	l4[] = "";

	setvbuf(stdout, NULL, _IONBF, 0);
	printf("--- ops ---\n");
	do_op(ps, OP_PA);
	do_op(ps, OP_PB);
	do_op(ps, OP_RR);
	do_op(ps, OP_PB);
	do_op(ps, OP_RR);
	do_op(ps, OP_SS);
	do_op(ps, OP_RRR);
	do_op(ps, OP_RRB);
	do_op(ps, OP_SA);
	do_op(ps, OP_PA);
	do_op(ps, OP_PA);
	do_op(ps, OP_PA);
	show("a", &ps->a);
	show("b", &ps->b);
	printf("total %d\n", count_total(ps->counts));
	printf("ra %d rr %d\n", ps->counts[OP_RA], ps->counts[OP_RR]);
	ps->silent = 1;
	do_op(ps, OP_PB);
	ps->silent = 0;
	printf("total %d\n", count_total(ps->counts));
	printf("parse: %d %d %d %d\n",
		op_parse(l1), op_parse(l2), op_parse(l3), op_parse(l4));
}*/

static void	run_strat(t_ps *ps)
{
	if (stack_is_sorted(&ps->a))
	 	return ;
	if (ps->a.size < 3)
		strat_small(ps);
	if (ps->class == CLASS_N2)
		strat_simple(ps);
	if (ps->class == CLASS_NSQRTN)
		strat_chunk(ps);
	if (ps->class == CLASS_NLOGN)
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
	show("\nPre sort :\n",&ps.a);
	compute_disorder(&ps);
	pick_class(&ps);
	//print_parse(ps);
	//test_ops(&ps);
	run_strat(&ps);
	show("\nAfter sort :\n",&ps.a);

	stack_clear(&ps.a);
	stack_clear(&ps.b);
	return (0);
}
