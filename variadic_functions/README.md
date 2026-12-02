# C - Variadic functions

Write functions that take a variable number of arguments, like `printf`.

## Concepts

- The `...` syntax in a prototype
- The `stdarg.h` macros: `va_list`, `va_start`, `va_arg`, `va_end`
- Using the `const` qualifier
- Type promotion (`char` and `float` are read with `va_arg` as `int` and `double`)

## Environment

- Ubuntu 20.04 LTS
- `gcc -Wall -Werror -Wextra -pedantic -std=gnu89`
- Betty style

## Files

| File | Prototype | Description |
|------|-----------|-------------|
| `variadic_functions.h` | | Prototypes of all the functions |
| `0-sum_them_all.c` | `int sum_them_all(const unsigned int n, ...);` | Returns the sum of the `n` integers passed (0 if `n` is 0) |
| `1-print_numbers.c` | `void print_numbers(const char *separator, const unsigned int n, ...);` | Prints `n` integers separated by `separator` |
| `2-print_strings.c` | `void print_strings(const char *separator, const unsigned int n, ...);` | Prints `n` strings separated by `separator` (`(nil)` for a `NULL` string) |
| `3-print_all.c` | `void print_all(const char * const format, ...);` | Prints anything according to `format`: `c` char, `i` integer, `f` float, `s` string |

## Example

```c
print_all("ceis", 'B', 3, "stSchool");
```

```
B, 3, stSchool
```

## Author

SgtJeanSerge
