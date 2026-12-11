/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_put.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zzouhri <zzouhri@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 23:47:32 by zzouhri           #+#    #+#             */
/*   Updated: 2026/12/10 23:47:53 by zzouhri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/push_swap.h"

void	ft_putstr_fd(const char *s, int fd)
{
	ssize_t	i;
	
	i = 0;
	if (s)
	{
		while (s[i])
		{
			write(fd,&s[i],1);
			i++;	
		}
	}
}

void	ft_putnbr_fd(long n, int fd)
{
	char	c;

	if (n < 0)
	{
		write(fd, "-", 1);
		n = -n;
	}
	if (n >= 10)
		ft_putnbr_fd(n / 10, fd);
	c = (char)('0' + n % 10);
	write(fd, &c, 1);
}