/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykhaldou <ykhaldou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 22:39:27 by ykhaldou          #+#    #+#             */
/*   Updated: 2026/12/11 22:44:09 by ykhaldou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/push_swap.h"

int	count_words(char *av)
{
	int	count;
	int	is_word;

	count = 0;
	is_word = 0;
	while (*av)
	{
		if (*av != ' ' && is_word == 0)
		{
			count++;
			is_word = 1;
		}
		if (*av == ' ' && is_word == 1)
			is_word = 0;
		av++;
	}
	return (count);
}
