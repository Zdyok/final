/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putmem.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykada <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 16:29:39 by ykada             #+#    #+#             */
/*   Updated: 2026/12/09 16:29:41 by ykada            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putmem(void *i)
{
	unsigned long	j;
	char			c;
	int				len;
	int				ret;

	if (i == NULL)
		return (write(2, "(nil)", 5));
	j = (unsigned long)i;
	c = 'x';
	len = 0;
	ret = write(2, "0x", 2);
	if (ret == -1)
		return (-1);
	len = ft_puthex(j, c);
	if (len == -1)
		return (-1);
	return (len + 2);
}
