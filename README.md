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
		return (ft_putunsigned(va_arg(args, unsigned int)));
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











#include "ft_printf.h"
#include <stdio.h>

int	main(void)
{
	int	ret_custom;
	int	ret_std;

	printf("--- Testing Character (%%c) ---\n");
	ret_custom = ft_printf("Custom: %c\n", 'A');
	ret_std = printf("System: %c\n", 'A');
	printf("Returns -> Custom: %d | System: %d\n\n", ret_custom, ret_std);

	printf("--- Testing String (%%s) ---\n");
	ret_custom = ft_printf("Custom: %s\n", "Hello World");
	ret_std = printf("System: %s\n", "Hello World");
	printf("Returns -> Custom: %d | System: %d\n\n", ret_custom, ret_std);

	printf("--- Testing NULL String ---\n");
	char *test_null = NULL;
	ret_custom = ft_printf("Custom: %s\n", test_null);
	ret_std = printf("System: %s\n", test_null);
	printf("Returns -> Custom: %d | System: %d\n\n", ret_custom, ret_std);

	printf("--- Testing Integer (%%d / %%i) ---\n");
	ret_custom = ft_printf("Custom: %d | %i\n", -2147483648, 42);
	ret_std = printf("System: %ld | %i\n", -2147483648L, 42);
	printf("Returns -> Custom: %d | System: %d\n\n", ret_custom, ret_std);

	printf("--- Testing Hex (%%x / %%X) ---\n");
	ret_custom = ft_printf("Custom: %x | %X\n", 255, 255);
	ret_std = printf("System: %x | %X\n", 255, 255);
	printf("Returns -> Custom: %d | System: %d\n\n", ret_custom, ret_std);

	printf("--- Testing Pointer (%%p) ---\n");
	int a = 42;
	ret_custom = ft_printf("Custom: %p\n", &a);
	ret_std = printf("System: %p\n", &a);
	printf("Returns -> Custom: %d | System: %d\n\n", ret_custom, ret_std);

	printf("--- Testing Percent (%%%%) ---\n");
	ret_custom = ft_printf("Custom: %%\n");
	ret_std = printf("System: %%\n");
	printf("Returns -> Custom: %d | System: %d\n", ret_custom, ret_std);

	return (0);
}
