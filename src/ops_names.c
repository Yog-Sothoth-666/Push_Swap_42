/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_names.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zzouhri <zzouhri@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 15:19:35 by zzouhri           #+#    #+#             */
/*   Updated: 2026/12/14 17:02:21 by zzouhri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/push_swap.h"

const char	*op_name(t_op op)
{
	if (op == OP_PA)
		return ("pa");
	if (op == OP_PB)
		return ("pb");
	if (op == OP_RA)
		return ("ra");
	if (op == OP_RB)
		return ("rb");
	if (op == OP_RR)
		return ("rr");
	if (op == OP_RRR)
		return ("rrr");
	if (op == OP_RRA)
		return ("rra");
	if (op == OP_RRB)
		return ("rrb");
	if (op == OP_SA)
		return ("sa");
	if (op == OP_SB)
		return ("sb");
	if (op == OP_SS)
		return ("ss");
	return ("");
}

int	count_total(int *counts)
{
	int	i;
	int	result;

	i = 0;
	result = 0;
	while (i < OP_COUNT)
	{
		result = result + counts[i];
		i++;
	}
	return (result);
}

int	op_parse(char *line)
{
	size_t	len;
	int		i;

	len = ft_strlen(line);
	if (len > 0 && line[len - 1] == '\n')
		line[len - 1] = '\0';
	i = 0;
	while (i < OP_COUNT)
	{
		if (ft_strcmp(line, op_name(i)) == 0)
			return (i);
		i++;
	}
	return (-1);
}
