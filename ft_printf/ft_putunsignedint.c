#include "ft_printf.h"

static int	ft_putnbr_unsigned(unsigned long n)
{
	unsigned long	nb;
	int				ret;
	int				count;

	nb = n;
	ret = 0;
	count = 0;
	if (nb > 9)
		count = ft_putnbr_unsigned((nb / 10));
	if (count == -1)
		return (-1);
	ret = ft_putchar((nb % 10) + '0');
	if (ret == -1)
		return (-1);
	return (count + ret);
}

int	ft_putunsignedint(unsigned int i, char c)
{
	if (c == 'u')
		return (ft_putnbr_unsigned(i));
	return (ft_puthex(i, c));
}
