#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>
# include <stdlib.h>

int	ft_printf(const char *format, ...);
int	ft_putchar(char c);
int	ft_puthex(unsigned long long nb, char c);
int	ft_putint(int i, char c);
int	ft_putmem(void *i);
int	ft_putstr(char *s);
int	ft_putunsignedint(unsigned int i, char c);

#endif
