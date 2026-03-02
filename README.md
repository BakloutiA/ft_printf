
*This project has been created as part of the 42 curriculum by abaklout*

##Description

The goal of this project is to recode the famous C library function printf(). This exercise provides a hands-on introduction to variadic functions in C, allowing a function to accept a variable number of arguments
The project is considered of moderate difficulty and focuses on producing well-structured, extensible code that can later be integrated into a student's personal libft.
Supported Conversions
My implementation handles the following mandatory specifiers:

Specifier,  Description
   %c       ,Prints a single character.
   %s       ,Prints a string.
   %p       ,Prints a void pointer in hexadecimal format.
   %d       ,Prints a decimal (base 10) number.
   %i       ,Prints an integer in base 10.
   %u       ,Prints an unsigned decimal (base 10) number.
   %x       ,Prints a number in hexadecimal (base 16) lowercase format.
   %X       ,Prints a number in hexadecimal (base 16) uppercase format.
   %%       ,Prints a percent sign.

   ---

##Instructions

###Compilation
The library is compiled into libftprintf.a at the root of the repository using the ar command.
To compile the library, run:
```bash
make
```
###Makefile Rules
all: Compiles the library.
clean: Removes object files.
fclean: Removes object files and the compiled library.
re: Recompiles the entire project.

###Usage

To use ft_printf in your own C project, include the header and link the library during compilation:
#include "ft_printf.h"

###Algorithm and Data Structures

To handle the variable number of arguments, I utilized the stdarg.h library and its associated macros: va_start, va_arg, and va_end

The logic follows a three-step process:
Parsing: The function iterates through the format string. Characters are printed directly via write until a % is encountered.
Dispatching: Once a % is found, the next character is passed to a "specifier handler" function (like the one we refactored earlier).
Execution: Based on the specifier, va_arg retrieves the next argument from the stack, converts it to the correct string format, and prints it while keeping track of the total byte count.
---
##Resources

C Documentation: Man pages for printf(3) and stdarg(3).
