#include <limits.h>
#include <stdio.h>
#include "ft_printf.h"

static int	g_fail;

# define CHECK(...) do { \
	fflush(stdout); \
	int a = printf(__VA_ARGS__); \
	fflush(stdout); \
	printf(" <- printf\n"); \
	fflush(stdout); \
	int b = ft_printf(__VA_ARGS__); \
	fflush(stdout); \
	printf(" <- ft_printf\n"); \
	if (a != b) { g_fail++; printf("  RETURN MISMATCH %d vs %d\n", a, b); } \
} while (0)

int	main(void)
{
	int		x;
	char	*null_str;

	x = 5;
	null_str = NULL;
	CHECK("%c|%c|%c", 'a', '\0', 'z');
	CHECK("%s|%s", "hello", "");
	CHECK("%s", null_str);
	CHECK("%d %i %d %d", 0, -1, INT_MAX, INT_MIN);
	CHECK("%u %u", 0u, UINT_MAX);
	CHECK("%x %X %x", 0u, 255u, UINT_MAX);
	CHECK("%x", -1);
	CHECK("%p", (void *)0);
	CHECK("%p", (void *)-1);
	CHECK("%%|100%%|%c", 'x');
	CHECK("%d%%%s%c%u", 42, "ab", 'c', 7u);
	CHECK("no conversion");
	CHECK("%");
	printf("%s\n", g_fail ? "SOME RETURN VALUES DIFFER" : "all return values match");
	(void)x;
	return (g_fail != 0);
}
