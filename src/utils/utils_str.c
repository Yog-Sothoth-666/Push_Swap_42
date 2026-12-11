/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_str.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zzouhri <zzouhri@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 17:11:49 by ykhaldou          #+#    #+#             */
/*   Updated: 2026/12/10 23:48:04 by zzouhri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/push_swap.h"

size_t	ft_strlen(char *str)
{
	size_t	i;

	i = 0;
	if (str && str[i])
	{
		while (str[i])
			i++;
	}
	return (i);
}

// if one is null will be implemented qhen I decide how it is bein used

int	ft_strcmp(char *s1, char *s2)
{
	size_t	i;

	i = 0;
	if (s1 == s2)
		return (0);
	if (s1 && s2)
	{
		while (s1[i] && s2[i])
		{
			if (((unsigned char)s1[i] - (unsigned char)s2[i]) != 0)
				return ((unsigned char)s1[i] - (unsigned char)s2[i]);
			i++;
		}
	}
	return (0);
}

int	ft_strncmp(char *s1, char *s2, size_t n)
{
	size_t	i;

	i = 0;
	if (s1 == s2)
		return (0);
	if (s1 && s2)
	{
		while (i < n && (s1[i] && s2[i]))
		{
			if (((unsigned char)s1[i] - (unsigned char)s2[i]) != 0)
				return ((unsigned char)s1[i] - (unsigned char)s2[i]);
			i++;
		}
	}
	return (0);
}

void	ft_bzero(void *ptr, size_t n)
{
	size_t	i;
	unsigned char	*ptrtemp;

	i = 0;
	ptrtemp = (unsigned char *)ptr;
	while (i < n)
	{
		ptrtemp[i] = '\0';
		i++;
	}
}

// remember to add prots to header
