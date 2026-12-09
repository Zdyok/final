#include "ft_printf.h"

int	ft_puthex(unsigned long long nb, char c)
{
	char	*base;
	char	*base_upper;
	int		ret;
	char	d;
	int		count;

	base = "0123456789abcdef";
	base_upper = "0123456789ABCDEF";
	ret = 0;
	count = 0;
	if (nb > 15)
		count = ft_puthex((nb / 16), c);
	if (count == -1)
		return (-1);
	if (c == 'x')
		d = base[(nb % 16)];
	else
		d = base_upper[(nb % 16)];
	ret = ft_putchar(d);
	if (ret == -1)
		return (-1);
	return (ret + count);
}
