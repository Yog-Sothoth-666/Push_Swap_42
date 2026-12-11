/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykhaldou <ykhaldou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 18:10:08 by ykhaldou          #+#    #+#             */
/*   Updated: 2026/12/11 22:37:58 by ykhaldou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/push_swap.h"

void	error_exit(int *values, t_stack *a, t_stack *b);

int	main(int ac, char **av)
{
	int	*values;
	int	n;
	int	opts[3];

	if (ac < 2)
		return (0);
	ft_bzero(opts, sizeof(int) * 3);
	n = parse_args(ac, av, &values, opts);
	if (n < 0)
		error_exit(NULL, NULL, NULL);
	if (n == 0)
		return (0);
	// building the stack shouls be here I think
	free(values);
	return (0);
}
