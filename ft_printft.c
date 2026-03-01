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
	return (0);
}

int	ft_printf(const char *str, ...)
{
	va_list	list;
	int		i;
	int		len;
	int		temp;

	if (!str)
		return (-1);
	i = 0;
	len = 0;
	va_start(list, str);
	while (str[i])
	{
		if (str[i] == '%' && str[i + 1])
		{
			temp = ft_specifier(list, str[++i]);
			if (temp == -1)
				return (va_end(list), -1);
			len += temp;
		}
		else if (str[i] != '%')
		{
			temp = ft_putchar(str[i]);
			if (temp == -1)
				return (va_end(list), -1);
			len += temp;
		}
		i++;
	}
	return (va_end(list), len);
}
// #include "ft_printf.h"
// #include <stdio.h>

// int	main(void)
// {
// 	int	var1;
// 	int	var2;
// 	// Testing Character

// 	var1 = printf("the charecter:     %c\n", 'A');
//     var2 = ft_printf("the charecter:  %c\n", 'A');
//     printf("return printf: %d\n", var1);
//     printf("return ft_printf: %d\n\n", var2);

// 	// Testing String	
// 	var1 = printf("printf:     %s\n", "Hello ssjcasjpcja ascjpoaj");
//     var2 = ft_printf("ft_printf:  %s\n", "");
//     printf("return printf: %d\n", var1);
//     printf("return ft_printf: %d\n\n", var2);

// 	// Testing NULL String
// 	char *test_null = NULL;
// 	var1 = ft_printf("Custom: %s\n", test_null);
// 	var2 = printf("System: %s\n", test_null);

// 	// Testing decimal
// 	var1 = ft_printf("Custom: %d\n", -2147483648);
// 	var2 = printf("System: %ld\n", -2147483648L);
// 	printf("Returns -> Custom: %d | System: %d\n\n", var1, var2);

// 	// Testing Integer
// 	var1 = ft_printf("Custom: %i\n", 42);
// 	var2 = printf("System: %i\n", 42);
// 	printf("Returns -> Custom: %d | System: %d\n\n", var1, var2);

// 	// Testing UNSIGNED
//     var1 = printf("printf:     %u\n", 42);
//     var2 = ft_printf("ft_printf:  %u\n", 42);
//     printf("return printf: %d\n", var1);
//     printf("return ft_printf: %d\n\n", var2);	
// 	//Testing HEX LOWER
//     var1 = printf("printf:     |%x|\n", 255);
//     var2 = ft_printf("ft_printf:  |%x|\n", 255);
//     printf("return printf: %d\n", var1);
//     printf("return ft_printf: %d\n\n", var2);

//     //testing HEX UPPER
//     var1 = printf("printf:     |%X|\n", 255);
//     var2 = ft_printf("ft_printf:  |%X|\n", 255);
//     printf("return printf: %d\n", var1);
//     printf("return ft_printf: %d\n\n", var2);

// 	// Testing Pointer
// 	int a = 42;
// 	var1 = ft_printf("Custom: %p\n", &a);
// 	var2 = printf("System: %p\n", &a);
// 	printf("Returns -> Custom: %d | System: %d\n\n", var1, var2);

// 	// Testing Percent
// 	var1 = printf("printf:     %%\n");
//     var2 = ft_printf("ft_printf:  %%\n");
//     printf("return printf: %d\n", var1);
//     printf("return ft_printf: %d\n\n", var2);

// 	return (0);
// }

// if (str[i] == '%' && !str[i + 1])
		// {
		// 	va_end(list);
		// 	return (-1);
		// }
