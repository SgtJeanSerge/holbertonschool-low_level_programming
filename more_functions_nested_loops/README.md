# C - More functions, more nested loops

Follow-up to the previous project: more functions, and nested loops to draw shapes in the terminal.

## Concepts

- Character check functions (`isupper`, `isdigit`)
- Nested loops: rows and columns
- Edge cases (zero or negative size)
- The classic FizzBuzz

## Environment

- Ubuntu 20.04 LTS
- `gcc -Wall -Werror -Wextra -pedantic -std=gnu89`
- Betty style

## Files

| File | Prototype | Description |
|------|-----------|-------------|
| `main.h` | | Prototypes of all the functions |
| `0-isupper.c` | `int _isupper(int c);` | Returns 1 if `c` is uppercase, 0 otherwise |
| `1-isdigit.c` | `int _isdigit(int c);` | Returns 1 if `c` is a digit, 0 otherwise |
| `2-mul.c` | `int mul(int a, int b);` | Returns the product of two integers |
| `3-print_numbers.c` | `void print_numbers(void);` | Prints the digits 0 to 9 |
| `4-print_most_numbers.c` | `void print_most_numbers(void);` | Prints the digits 0 to 9, except 2 and 4 |
| `5-more_numbers.c` | `void more_numbers(void);` | Prints the numbers 0 to 14, 10 times |
| `6-print_line.c` | `void print_line(int n);` | Draws a line of `n` `_` characters |
| `7-print_diagonal.c` | `void print_diagonal(int n);` | Draws a diagonal of `n` `\` characters |
| `8-print_square.c` | `void print_square(int size);` | Draws a square of `#` with side `size` |
| `9-fizz_buzz.c` | `int main(void)` | Prints 1 to 100, `Fizz` for multiples of 3, `Buzz` for multiples of 5, `FizzBuzz` for both |
| `10-print_triangle.c` | `void print_triangle(int size);` | Draws a right-aligned triangle of `#` |

## Example

```bash
$ gcc -Wall -pedantic -Werror -Wextra -std=gnu89 _putchar.c 10-main.c 10-print_triangle.c -o 10-triangles
$ ./10-triangles
   #
  ##
 ###
####
```

## Author

SgtJeanSerge
