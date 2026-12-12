# _printf

## Description
This project is a custom implementation of the C standard library function `printf`.

The `_printf` function produces output according to a format string and returns the number of characters printed.

## Supported Conversion Specifiers
- `%c`: Prints a single character.
- `%s`: Prints a string.
- `%%`: Prints the percent sign (`%`).
- `%d`: Prints a signed decimal integer.
- `%i`: Prints a signed decimal integer.

## Return Value
- The number of characters printed.
- `-1` if `format` is `NULL` or ends with a lone `%`.

## Authors
- Munirah Alhoudaili
- Mohammed Albabtain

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

