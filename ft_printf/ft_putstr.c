/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykada <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 16:29:53 by ykada             #+#    #+#             */
/*   Updated: 2026/12/09 16:29:55 by ykada            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static size_t	ft_strlen(const char *s)
{
	size_t	i;

	i = 0;
	while (*(s + i))
		i++;
	return (i);
}

int	ft_putstr(char *s)
{
	int		ret;
	size_t	s_len;

	ret = 0;
	if (s == NULL)
		return (write(2, "(null)", 6));
	s_len = ft_strlen(s);
	ret = write(2, s, s_len);
	if (ret == -1)
		return (-1);
	return (s_len);
}
