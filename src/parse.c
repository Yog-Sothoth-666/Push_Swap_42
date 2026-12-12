/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykhaldou <ykhaldou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 18:30:03 by ykhaldou          #+#    #+#             */
/*   Updated: 2026/12/12 21:02:43 by ykhaldou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/push_swap.h"

static int	parse_number(char **s_num, int	*num);

static int	read_number(char *str, t_ps *ps)
{
	int	added;
	int	num;
	t_node *node;

	added = 0;
	num = 0;
	while (*str)
	{
		while (*str == ' ')
			str++;
		if (!*str)
			break ;
		if (!parse_number(&str, &num))
			return (0);
		if (is_duplicate(&ps->a, num))
			return (0);
		node = node_new(num);
		if (!node)
			return (0);
		stack_add_bottom(&ps->a, node);
		added++;
	}
	return (added > 0);
}

static int	read_flag(char *flag, t_ps *ps, int	*seen)
{
	int strat;

	strat = -1;
	if (ft_strcmp(flag, "--bench") == 0)
	{
		ps->bench = 1;
		return (1);
	}
	if (ft_strcmp(flag, "--simple") == 0)
		strat = STRAT_SIMPLE;
	else if (ft_strcmp(flag, "--medium") == 0)
		strat = STRAT_MEDIUM;
	else if (ft_strcmp(flag, "--complex") == 0)
		strat = STRAT_COMPLEX;
	else if (ft_strcmp(flag, "--adaptive") == 0)
		strat = STRAT_ADAPTIVE;
	if (strat == -1 || *seen == 1)
		return (0);
	*seen = 1;
	ps->strategy = strat;
	return (1);
}

int	parse_args(int ac, char **av, t_ps *ps, int allow_flags)
{
	int	i;
	int	seen;

	i = 1;
	seen = 0;
	while (i < ac)
	{
		if (av[i][0] == '-' && av[i][1] == '-')
		{
			if (!allow_flags && !read_flag(av[i], ps, &seen))
				error_exit(ps);
		}
		else if (!read_number(av[i], ps))
			error_exit(ps);
		i++;
	}
	return (ps->a.size);
}
