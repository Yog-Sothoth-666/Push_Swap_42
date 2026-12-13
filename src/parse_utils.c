/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykhaldou <ykhaldou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 22:39:27 by ykhaldou          #+#    #+#             */
/*   Updated: 2026/12/12 20:10:28 by ykhaldou         ###   ########.fr       */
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
