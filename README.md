ft_printf % gcc *.c -o test
ft_printf.c: In function ‘ft_handle_specifier’:
ft_printf.c:28:49: warning: passing argument 2 of ‘ft_puthex’ makes integer from pointer without a cast [-Wint-conversion]
   28 | _arg(args, unsigned int), "0123456789abcdef"));
      |                           ^~~~~~~~~~~~~~~~~~
      |                           |
      |                           char *

In file included from ft_printf.c:13:
ft_printf.h:25:42: note: expected ‘char’ but argument is of type ‘char *’
   25 | x(unsigned long long n, char format);
      |                         ~~~~~^~~~~~

ft_printf.c:30:49: warning: passing argument 2 of ‘ft_puthex’ makes integer from pointer without a cast [-Wint-conversion]
   30 | _arg(args, unsigned int), "0123456789ABCDEF"));
      |                           ^~~~~~~~~~~~~~~~~~
      |                           |
      |                           char *

In file included from ft_printf.c:13:
ft_printf.h:25:42: note: expected ‘char’ but argument is of type ‘char *’
   25 | x(unsigned long long n, char format);
      |                         ~~~~~^~~~~~

ft_puthex.c:15:5: error: conflicting types for ‘ft_puthex’
   15 | int ft_puthex(unsigned long long n, char *base)
      |     ^~~~~~~~~
In file included from ft_puthex.c:13:
ft_printf.h:25:5: note: previous declaration of ‘ft_puthex’ was here
   25 | int ft_puthex(unsigned long long n, char format);
      |     ^~~~~~~~~
ft_putptr.c: In function ‘ft_putptr’:
ft_putptr.c:23:24: warning: passing argument 2 of ‘ft_puthex’ makes integer from pointer without a cast [-Wint-conversion]
   23 |  len += ft_puthex(ptr, "0123456789abcdef");
      |                        ^~~~~~~~~~~~~~~~~~
      |                        |
      |                        char *
In file included from ft_putptr.c:13:
ft_printf.h:25:42: note: expected ‘char’ but argument is of type ‘char *’
   25 | x(unsigned long long n, char format);
      |                         ~~~~~^~~~~~

main.c: In function ‘main’:
main.c:21:12: warning: ‘%s’ directive argument is null [-Wformat-overflow=]
   21 |  ret_std = printf("System: %s\n", (char *)NULL);
      |            ^~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~
ft_printf % 




ft_printf % gcc *.c -o test
main.c: In function ‘main’:
main.c:21:12: warning: ‘%s’ directive argument is null [-Wformat-overflow=]
   21 |  ret_std = printf("System: %s\n", (char *)NULL);
      |            ^~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~
