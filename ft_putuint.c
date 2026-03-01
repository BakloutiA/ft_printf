#include "ft_printf.h"

int	ft_putuint(unsigned int n)
{
	int	len;

	len = 0;
	if (n >= 10)
		len += ft_putuint(n / 10);
	len += ft_putchar((n % 10) + '0');
	return (len);
}