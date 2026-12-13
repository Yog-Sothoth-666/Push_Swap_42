/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykhaldou <ykhaldou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 18:30:03 by ykhaldou          #+#    #+#             */
/*   Updated: 2026/12/13 13:41:16 by ykhaldou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/push_swap.h"

static int	is_duplicate(t_stack *a, int num)
{
	t_node	*node;
	int	i;

	i = 0;
	node = a->top;
	while (i < a->size)
	{
		if (num == node->value)
			return (1);
		node = node->next;
		i++;
	}
	return (0);
}

static int	parse_number(char **str, int *num)
{
	int		sign;
	char	*s;

	sign = 1;
	*num = 0;
	s = *str;
	if (*s == '-')
		sign = -1;
	if (*s == '-' || *s == '+')
		s++;
	if (*s < '0' && *s > '9')
		return (0);
	while (*s >= '0' && *s <= '9')
	{
		*num = *num * 10 + (*s - '0');
		if (*num > INT_MAX || *num < INT_MIN)
			return (0);
		s++;
	}
	*str = s;
	if (sign == -1)
		*num = sign * *num;
	if (*s == ' ' || *s == '\0')
		return (1);
	return (0);
}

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
		if (ps->bench == 1)
			return (0);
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
			if (!allow_flags || !read_flag(av[i], ps, &seen))
				error_exit(ps);
		}
		else if (!read_number(av[i], ps))
			error_exit(ps);
		i++;
	}
	return (ps->a.size);
}
