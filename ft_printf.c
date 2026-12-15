#include "ft_printf.h"

static int	ft_specifier(va_list list, char specifier)
{
	if (specifier == 'c')
		return (ft_putchar(va_arg(list, int)));
	if (specifier == 's')
		return (ft_putstr(va_arg(list, char *)));
	if (specifier == 'p')
		return (ft_putptr((unsigned long long)va_arg(list, void *)));
	if (specifier == 'd' || specifier == 'i')
		return (ft_putnbr(va_arg(list, int)));
	if (specifier == 'u')
		return (ft_putunsigned(va_arg(list, unsigned int)));
	if (specifier == 'x')
		return (ft_puthex(va_arg(list, unsigned int), "0123456789abcdef"));
	if (specifier == 'X')
		return (ft_puthex(va_arg(list, unsigned int), "0123456789ABCDEF"));
	if (specifier == '%')
		return (ft_putchar('%'));
	return (ft_putchar('%') + ft_putchar(specifier));
}

int	ft_printf(const char *str, ...)
{
	va_list	list;
	int		i;
	int		len;

	if (!str)
		return (-1);
	i = 0;
	len = 0;
	va_start(list, str);
	while (str[i])
	{
		if (str[i] == '%' && !str[i + 1])
			return (va_end(list), -1);
		if (str[i] == '%')
			len += ft_specifier(list, str[++i]);
		else
			len += ft_putchar(str[i]);
		i++;
	}
	return (va_end(list), len);
}
