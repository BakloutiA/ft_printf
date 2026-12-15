*This project has been created as part of the 42 curriculum by abaklout.*

# ft_printf

## Description

`ft_printf` is a re-implementation of the C library function `printf`. It
takes a format string and a variable number of arguments, writes the formatted
text to standard output and returns the number of characters written.

The project is an introduction to variadic functions (`stdarg.h`) and to
writing a small, extensible library: it builds into `libftprintf.a`.

## Supported conversions

| Specifier | Output |
|-----------|--------|
| `%c` | a single character |
| `%s` | a string (`(null)` for a null pointer) |
| `%p` | a pointer in hexadecimal (`(nil)` for a null pointer) |
| `%d`, `%i` | a signed decimal integer |
| `%u` | an unsigned decimal integer |
| `%x` | an unsigned integer in lowercase hexadecimal |
| `%X` | an unsigned integer in uppercase hexadecimal |
| `%%` | a percent sign |

A format that ends with a lone `%` returns `-1`, like the standard `printf`.

## Files

| File | Content |
|------|---------|
| `ft_printf.c` | `ft_printf` and the conversion dispatcher |
| `ft_putchar.c`, `ft_putstr.c` | characters and strings |
| `ft_putnbr.c`, `ft_putunsigned.c` | signed and unsigned decimals |
| `ft_puthex.c`, `ft_putptr.c` | hexadecimal and pointers |
| `ft_printf.h` | prototypes |
| `tests/main.c` | comparison against the standard `printf` |

## Algorithm

1. Walk through the format string. Ordinary characters are written directly.
2. On `%`, read the next character and pass it to `ft_specifier`, which takes
   the matching argument with `va_arg` and calls the right printing function.
3. Every printing function returns the number of bytes it wrote, and
   `ft_printf` adds them up for its return value.

Numbers are printed recursively, one digit at a time, so no buffer or
allocation is needed. Signed numbers are widened to `long` first, which makes
`INT_MIN` safe to negate.

## Instructions

```bash
make          # builds libftprintf.a
make clean    # remove object files
make fclean   # remove object files and the library
make re       # rebuild from scratch
make test     # run tests/main.c, which compares with the standard printf
```

Use it in your own program:

```c
#include "ft_printf.h"

int main(void)
{
    ft_printf("Hello %s, you are %d years old\n", "world", 42);
    return (0);
}
```

```bash
cc -Wall -Wextra -Werror main.c libftprintf.a -I. -o app
```

## Resources

- `man 3 printf`, `man 3 stdarg`
- [Variadic functions in C](https://en.cppreference.com/w/c/variadic)
