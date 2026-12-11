/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykhaldou <ykhaldou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 18:30:03 by ykhaldou          #+#    #+#             */
/*   Updated: 2026/12/11 22:33:53 by ykhaldou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/push_swap.h"

static int	parse_word(char **av, int *vn)
{
	char	*s;
	long	n;
	int		sign;

	s = *av;
	n = 0;
	sign = 1;
	if (*s == '-')
		sign = -1;
	if (*s == '-' || *s == '+')
		s++;
	while (*s >= '0' && *s <= '9')
		{
			n = n * 10 + (*s - '0');
			if ((n * sign) > INT_MAX || (n * sign) < INT_MIN)
				return (0);
			s++;
		}
	if (*s != ' ' && *s != '\0')
		return (0);
	*vn = n * sign;
	*av = s;
	return (1);
}

static int	read_word(char *av, int *values, int *n)
{
	while (*av)
	{
		while (*av == ' ')
			av++;
		if (!*av)
			break ;
		if (!parse_word(&av, &values[*n]))
			return (0);
		(*n)++;
	}
	return (1);
}

static int	fill_pass(int ac, char **av, int *values)
{
	int	n;
	int	i;

	n = 0;
	i = 1;
	while (i < ac)
	{
		if (!(av[i][0] == '-' && av[i][1] == '-'))
		{
			if (!read_word(av[i], values, &n))
				return (0);
		}
		i++;
	}
	return (1);
}

static int	count_pass(int ac, char **av, int *opts)
{
	int	n;
	int	words;
	int	seen;
	int	i;

	n = 0;
	seen = 0;
	i = 1;
	while (i < ac)
	{
		if (av[i][0] == '-' && av[i][1] == '-')
			{
				if (!read_flag(av[i], opts, &seen))
					return (-1);
			}
		else
		{
			words = count_words(av[i]);
			if (words == 0)
				return (-1);
			n += words;
		}
		i++;
	}
	return (n);
}

int	parse_args(int ac, char **av, int **values, int *opts)
{
	int	n;

	*values = NULL;
	n = count_pass(ac, av, opts);
	if (n <= 0)
		return (n);
	*values = malloc(sizeof(int) * n);
	if (!*values)
		return (-1);
	if (!fill_pass(ac, av, *values) || has_duplicates(*values, n))
	{
		free(*values);
		*values = NULL;
		return (-1);
	}
	return (n);
}
