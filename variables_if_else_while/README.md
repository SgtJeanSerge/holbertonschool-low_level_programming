# C - Variables, if, else, while

First programs using variables, conditions and loops. All output is done with `putchar` or `printf`.

## Concepts

- Declaring and assigning variables
- Arithmetic, comparison and logical operators
- `if`, `else if`, `else`
- `while` loops
- ASCII codes of characters (`'0'` is 48, `'a'` is 97)
- Random numbers with `rand` and `srand`

## Environment

- Ubuntu 20.04 LTS
- `gcc -Wall -Werror -Wextra -pedantic -std=gnu89`
- Betty style

## Files

| File | Description |
|------|-------------|
| `0-positive_or_negative.c` | Picks a random number and says whether it is positive, negative or zero |
| `1-last_digit.c` | Picks a random number and prints its last digit, comparing it to 5 and 0 |
| `2-print_alphabet.c` | Prints the alphabet in lowercase |
| `3-print_alphabets.c` | Prints the alphabet in lowercase, then in uppercase |
| `4-print_alphabt.c` | Prints the alphabet in lowercase, except `e` and `q` |
| `5-print_numbers.c` | Prints the digits 0 to 9 using `printf` |
| `6-print_numberz.c` | Prints the digits 0 to 9 using only `putchar` |
| `7-print_tebahpla.c` | Prints the alphabet in lowercase, in reverse |
| `8-print_base16.c` | Prints the base 16 digits (`0123456789abcdef`) |
| `9-print_comb.c` | Prints the digits 0 to 9 separated by `, ` |

## Example

```bash
$ gcc -Wall -pedantic -Werror -Wextra -std=gnu89 9-print_comb.c -o 9-print_comb
$ ./9-print_comb
0, 1, 2, 3, 4, 5, 6, 7, 8, 9
```

## Author

SgtJeanSerge
