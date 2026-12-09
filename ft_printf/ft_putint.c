/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putint.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykada <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 16:29:28 by ykada             #+#    #+#             */
/*   Updated: 2026/12/09 16:29:29 by ykada            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_putnbr(int n)
{
	long	nb;
	int		count;
	int		ret;
	int		sign;

	count = 0;
	nb = n;
	sign = 0;
	if (nb < 0)
	{
		ret = ft_putchar('-');
		if (ret == -1)
			return (-1);
		nb = -nb;
		sign = 1;
	}
	if (nb > 9)
		count = ft_putnbr((nb / 10));
	if (count == -1)
		return (-1);
	ret = ft_putchar((nb % 10) + '0');
	if (ret == -1)
		return (-1);
	return (count + ret + sign);
}

int	ft_putint(int i, char c)
{
	char	d;

	if (c == 'c')
	{
		d = i;
		return (ft_putchar(d));
	}
	return (ft_putnbr(i));
}
