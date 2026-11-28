*This project has been created as part of the 42 curriculum by mbahram.*

# ft_printf

## Description

`ft_printf` is a C project from the 42 curriculum. Its goal is to recreate the basic behavior of the standard `printf()` function by implementing a function that accepts a format string and a variable number of arguments.

The project builds a static library named `libftprintf.a`. The mandatory implementation supports these conversions:

| Conversion | Description |
| --- | --- |
| `%c` | Print one character |
| `%s` | Print a string |
| `%p` | Print a pointer address in hexadecimal |
| `%d` / `%i` | Print a signed decimal integer |
| `%u` | Print an unsigned decimal integer |
| `%x` | Print an unsigned integer in lowercase hexadecimal |
| `%X` | Print an unsigned integer in uppercase hexadecimal |
| `%%` | Print a literal percent sign |

The function returns the number of characters written, or `-1` when an output error is detected. This project targets the mandatory part; bonus flags, field width, and precision are not implemented.

## Instructions

### Compilation

From the directory containing the project's `Makefile`, run:

```sh
make
```

This builds `libftprintf.a`. Other available Makefile targets are:

```sh
make all      # Build the library
make clean    # Remove object files
make fclean   # Remove object files and the library
make re       # Rebuild from scratch
```

### Usage

Include the project's header and link the static library when compiling your program.

Example `main.c` placed next to the project `includes/` directory:

```c
#include "includes/ft_printf.h"

int main(void)
{
    int number = 42;

    ft_printf("Hello, 42!\n");
    ft_printf("Number: %d\n", number);
    ft_printf("Hexadecimal: %x\n", number);
    ft_printf("Address: %p\n", (void *)&number);
    return (0);
}
```

Compile and run it from the project directory:

```sh
cc -Wall -Wextra -Werror main.c -L. -lftprintf -o demo
./demo
```

If the Git repository contains this project inside a `libftPrintf/` subfolder, run these commands from that subfolder.

## Algorithm and Data Structures

### Format parsing and variadic arguments

`ft_printf()` initializes a `va_list` with `va_start()`, then reads the format string character by character. Ordinary characters are written directly. When a `%` is followed by a conversion specifier, a dispatcher selects the appropriate printing function and retrieves its argument using `va_arg()` with the matching type. The function accumulates the number of printed characters and calls `va_end()` before returning.

A `va_list` is necessary because `ft_printf()` accepts an unknown number of arguments of different types. A running integer count records the number of bytes written without requiring an output buffer.

### Decimal and unsigned integers

The decimal and unsigned helpers use a **divisor method**. Starting with a divisor of `1`, they multiply it by `10` until it identifies the highest decimal place. They then print each digit from left to right using division and remainder, decreasing the divisor each time. Signed decimal output also handles the minus sign and the minimum `int` value.

This method was chosen because it prints digits in their normal order without recursion, dynamic allocation, or a temporary character array.

### Hexadecimal integers

The hexadecimal helper follows the same divisor approach, using base `16` instead of `10`. Each digit is converted to `0`–`9`, `a`–`f`, or `A`–`F` depending on the conversion specifier. Reusing the same approach simplifies the code and avoids an extra buffer.

### Pointers, strings, and characters

For `%p`, the pointer helper prints the `0x` prefix and uses hexadecimal conversion to represent the address. On the target Ubuntu environment, a null pointer is displayed as `(nil)`.

For `%s`, the string helper walks through the characters until the null terminator and writes them individually. It substitutes `(null)` for a null string pointer. For `%c` and `%%`, the character helper writes a single character.

### Design choices

The implementation uses small helper functions rather than one large printing routine. This makes each conversion easier to understand, test, and maintain. It also avoids implementing `printf()`'s internal buffer management, as required by the subject.

## Resources

- [C variadic arguments — cppreference](https://en.cppreference.com/w/c/variadic)
- [printf — cppreference](https://en.cppreference.com/w/c/io/fprintf)
- [write(2) — Linux manual page](https://man7.org/linux/man-pages/man2/write.2.html)
- The 42 **ft_printf** project subject.

### Use of AI

AI used as a learning and debugging aid: to explain variadic arguments. Review helper functions, troubleshoot include paths and Makefile/Git issues and help draft this README.
