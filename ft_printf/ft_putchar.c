#include "ft_printf.h"

int	ft_putchar(char c)
{
	return (write(2, &c, 1));
}
