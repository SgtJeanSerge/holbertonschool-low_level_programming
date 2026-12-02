# C - More malloc, free

Follow-up to `malloc_free`: checked allocations, rewriting `calloc`, and exiting the program on failure.

## Concepts

- Using `exit` to end a program with an error code
- `calloc`: allocating an array initialized to zero
- Handling edge cases (`NULL`, zero size, reversed bounds)

## Environment

- Ubuntu 20.04 LTS
- `gcc -Wall -Werror -Wextra -pedantic -std=gnu89`
- Betty style

## Files

| File | Prototype | Description |
|------|-----------|-------------|
| `main.h` | | Prototypes of all the functions |
| `0-malloc_checked.c` | `void *malloc_checked(unsigned int b);` | Allocates `b` bytes; on failure, exits with status 98 |
| `1-string_nconcat.c` | `char *string_nconcat(char *s1, char *s2, unsigned int n);` | Concatenates `s1` and the first `n` bytes of `s2` in newly allocated memory |
| `2-calloc.c` | `void *_calloc(unsigned int nmemb, unsigned int size);` | Allocates an array of `nmemb` elements of `size` bytes, set to zero |
| `3-array_range.c` | `int *array_range(int min, int max);` | Creates an array containing the integers from `min` to `max` included |
| `2-main.c`, `3-main.c` | | Test programs |

## Example

```bash
$ gcc -Wall -pedantic -Werror -Wextra -std=gnu89 3-main.c 3-array_range.c -o c
$ ./c
```

## Author

SgtJeanSerge
