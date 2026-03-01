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
	ret_custom = ft_printf("Custom: %s\n", (char *)NULL);
	ret_std = printf("System: %s\n", (char *)NULL);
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