#include "ft_printf.h"

static int	ft_handle_specifier(va_list args, char specifier)
{
	if (specifier == 'c')
		return (ft_putchar(va_arg(args, int)));
	if (specifier == 's')
		return (ft_putstr(va_arg(args, char *)));
	if (specifier == 'p')
        return (ft_putptr((unsigned long long)va_arg(args, void *)));
	if (specifier == 'd' || specifier == 'i')
		return (ft_putnbr(va_arg(args, int)));
	if (specifier == 'u')
		return (ft_putuint(va_arg(args, unsigned int)));
	if (specifier == 'x')
		return (ft_puthex(va_arg(args, unsigned int), "0123456789abcdef"));
	if (specifier == 'X')
		return (ft_puthex(va_arg(args, unsigned int), "0123456789ABCDEF"));
	if (specifier == '%')
		return (ft_putchar('%'));
	return (0);
}

int	ft_printf(const char *str, ...)
{
	va_list	args;
	int		i;
	int		length;
	int		temp;

	if (!str)
		return (-1);
	i = 0;
	length = 0;
	va_start(args, str);
	while (str[i])
	{
		if (str[i] == '%' && !str[i + 1])
		{
			va_end(args);
			return (-1);
		}
		if (str[i] == '%' && str[i + 1])
		{
			temp = ft_handle_specifier(args, str[++i]);
			if (temp == -1)
			{
				va_end(args);
				return (-1);
			}
			length += temp;
		}
		else if (str[i] != '%')
		{
			temp = ft_putchar(str[i]);
			if (temp == -1)
			{
				va_end(args);
				return (-1);
			}
			length += temp;
		}
		i++;
	}
	va_end(args);
	return (length);
}