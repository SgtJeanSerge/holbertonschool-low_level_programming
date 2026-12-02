# C - Functions, nested loops

Write your own functions, with their prototypes in a header file, and use nested loops.

## Concepts

- Function declaration, definition and prototype
- Header file (`main.h`) and include guard (`#ifndef`)
- Return value and parameters
- Nested loops (`while` and `for`)
- Printing with `_putchar` (equivalent to `putchar`, provided by the school)

## Environment

- Ubuntu 20.04 LTS
- `gcc -Wall -Werror -Wextra -pedantic -std=gnu89`
- Betty style

## Files

| File | Prototype | Description |
|------|-----------|-------------|
| `main.h` | | Prototypes of all the functions |
| `0-putchar.c` | `int main(void)` | Prints `_putchar` followed by a new line |
| `1-alphabet.c` | `void print_alphabet(void);` | Prints the alphabet in lowercase |
| `2-print_alphabet_x10.c` | `void print_alphabet_x10(void);` | Prints the alphabet 10 times |
| `3-islower.c` | `int _islower(int c);` | Returns 1 if `c` is lowercase, 0 otherwise |
| `4-isalpha.c` | `int _isalpha(int c);` | Returns 1 if `c` is a letter, 0 otherwise |
| `5-sign.c` | `int print_sign(int n);` | Prints `+`, `0` or `-` depending on the sign of `n`, and returns 1, 0 or -1 |
| `6-abs.c` | `int _abs(int n);` | Returns the absolute value of `n` |
| `7-print_last_digit.c` | `int print_last_digit(int n);` | Prints and returns the last digit of `n` |
| `8-24_hours.c` | `void jack_bauer(void);` | Prints every minute of the day, from `00:00` to `23:59` |
| `9-times_table.c` | `void times_table(void);` | Prints the 9 times table |
| `10-add.c` | `int add(int, int);` | Returns the sum of two integers |
| `11-print_to_98.c` | `void print_to_98(int n);` | Prints all integers from `n` to 98 |
| `100-times_table.c` | `void print_times_table(int n);` | Prints the `n` times table (from 0 to 15) |

## Example

```bash
$ gcc -Wall -pedantic -Werror -Wextra -std=gnu89 _putchar.c 9-main.c 9-times_table.c -o 9-times_table
$ ./9-times_table
0,  0,  0,  0,  0,  0,  0,  0,  0,  0
0,  1,  2,  3,  4,  5,  6,  7,  8,  9
...
```

## Author

SgtJeanSerge
