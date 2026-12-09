/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykada <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 16:28:50 by ykada             #+#    #+#             */
/*   Updated: 2026/12/09 16:28:52 by ykada            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	helper(char c, va_list *args)
{
	if (c == 'd' || c == 'i' || c == 'c')
		return (ft_putint(va_arg(*args, int), c));
	else if (c == 'u' || c == 'x' || c == 'X')
		return (ft_putunsignedint(va_arg(*args, unsigned int), c));
	else if (c == 's')
		return (ft_putstr(va_arg(*args, char *)));
	else if (c == 'p')
		return (ft_putmem(va_arg(*args, void *)));
	else if (c == '%')
		return (ft_putchar('%'));
	return (-1);
}

static int	helper_two(const char *format, va_list *args)
{
	size_t	i;
	int		count;
	int		ret;

	i = 0;
	count = 0;
	while (format[i])
	{
		if (format[i] == '%')
		{
			ret = helper(format[i + 1], args);
			i += (format[i + 1] != '\0') + 1;
		}
		else
			ret = ft_putchar(format[i++]);
		if (ret == -1)
			return (-1);
		count += ret;
	}
	return (count);
}

int	ft_printf(const char *format, ...)
{
	int		count;
	va_list	args;

	if (!format)
		return (-1);
	va_start(args, format);
	count = helper_two(format, &args);
	va_end(args);
	return (count);
}
