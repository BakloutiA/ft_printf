#include "ft_printf.h"

int	ft_puthex(unsigned long long n, char *base)
{
	int	len;

	len = 0;
	if (n >= 16)
		len += ft_puthex(n / 16, base);
	len += ft_putchar(base[n % 16]);
	return (len);
}