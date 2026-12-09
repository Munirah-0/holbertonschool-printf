# _printf

## Description
This project is a custom implementation of the C standard library function `printf`.

The `_printf` function produces output according to a format string and returns the number of characters printed.

## Supported Conversion Specifiers
- `%c`: Prints a single character.
- `%s`: Prints a string.
- `%%`: Prints the percent sign (`%`).

## Compilation
The project is compiled using:

```bash
gcc -Wall -Werror -Wextra -pedantic -std=gnu89 -Wno-format *.c
```

## Authorized Functions
- `write`
- `va_start`
- `va_end`
- `va_arg`
- `va_copy`
- `malloc`
- `free`

## Repository
GitHub repository: `holbertonschool-printf`

