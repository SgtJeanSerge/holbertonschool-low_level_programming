# C - Pointers, arrays and strings

Work with memory through pointers, iterate over arrays and strings, and rewrite several functions from the standard library (`string.h`, `stdlib.h`).

## Concepts

- Pointers: address (`&`), dereferencing (`*`), passing by address
- Arrays and pointer arithmetic
- Strings and the null terminator `'\0'`
- Two-dimensional arrays
- Reimplementing `strlen`, `strcpy`, `strcat`, `strcmp`, `memset`, `memcpy`, `strchr`, `strstr`, `atoi`...

## Environment

- Ubuntu 20.04 LTS
- `gcc -Wall -Werror -Wextra -pedantic -std=gnu89`
- Betty style
- No standard library allowed inside the functions (unless stated otherwise)

## Files

### Pointers and strings

| File | Prototype | Description |
|------|-----------|-------------|
| `0-reset_to_98.c` | `void reset_to_98(int *n);` | Sets the integer pointed to by `n` to 98 |
| `1-swap.c` | `void swap_int(int *a, int *b);` | Swaps the values of two integers |
| `2-strlen.c` | `int _strlen(char *s);` | Returns the length of a string |
| `3-puts.c` | `void _puts(char *str);` | Prints a string followed by a new line |
| `4-print_rev.c` | `void print_rev(char *s);` | Prints a string in reverse |
| `5-rev_string.c` | `void rev_string(char *s);` | Reverses a string in place |
| `6-puts2.c` | `void puts2(char *str);` | Prints every other character, starting with the first |
| `7-puts_half.c` | `void puts_half(char *str);` | Prints the second half of a string |
| `8-print_array.c` | `void print_array(int *a, int n);` | Prints `n` elements of an array of integers |
| `9-strcpy.c` | `char *_strcpy(char *dest, char *src);` | Copies a string (like `strcpy`) |
| `100-atoi.c` | `int _atoi(char *s);` | Converts a string to an integer (like `atoi`) |

### More strings

| File | Prototype | Description |
|------|-----------|-------------|
| `0-strcat.c` | `char *_strcat(char *dest, char *src);` | Concatenates two strings |
| `1-strncat.c` | `char *_strncat(char *dest, char *src, int n);` | Concatenates at most `n` bytes of `src` |
| `2-strncpy.c` | `char *_strncpy(char *dest, char *src, int n);` | Copies at most `n` bytes |
| `3-strcmp.c` | `int _strcmp(char *s1, char *s2);` | Compares two strings |
| `4-rev_array.c` | `void reverse_array(int *a, int n);` | Reverses an array of integers |
| `5-string_toupper.c` | `char *string_toupper(char *);` | Changes all lowercase letters to uppercase |
| `6-cap_string.c` | `char *cap_string(char *);` | Capitalizes the first letter of each word |
| `7-leet.c` | `char *leet(char *);` | Encodes a string into 1337 (`a`→`4`, `e`→`3`, `o`→`0`, `t`→`7`, `l`→`1`) |

### Memory and search

| File | Prototype | Description |
|------|-----------|-------------|
| `0-memset.c` | `char *_memset(char *s, char b, unsigned int n);` | Fills `n` bytes with the byte `b` |
| `1-memcpy.c` | `char *_memcpy(char *dest, char *src, unsigned int n);` | Copies `n` bytes of a memory area |
| `2-strchr.c` | `char *_strchr(char *s, char c);` | Locates a character in a string |
| `3-strspn.c` | `unsigned int _strspn(char *s, char *accept);` | Length of the prefix made only of bytes from `accept` |
| `4-strpbrk.c` | `char *_strpbrk(char *s, char *accept);` | Finds the first byte of `s` that is in `accept` |
| `5-strstr.c` | `char *_strstr(char *haystack, char *needle);` | Locates a substring |
| `7-print_chessboard.c` | `void print_chessboard(char (*a)[8]);` | Prints an 8x8 chessboard |
| `8-print_diagsums.c` | `void print_diagsums(int *a, int size);` | Prints the sum of the two diagonals of a square matrix |

| File | Description |
|------|-------------|
| `main.h` | Prototypes of all the functions |
| `main.c` | Test program |

## Example

```bash
$ gcc -Wall -pedantic -Werror -Wextra -std=gnu89 main.c 7-leet.c -o leet
```

## Author

SgtJeanSerge
