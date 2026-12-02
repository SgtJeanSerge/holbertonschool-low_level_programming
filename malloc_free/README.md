# C - malloc, free

Allocate memory dynamically on the heap with `malloc`, and release it with `free`.

## Concepts

- Difference between the stack (local variables) and the heap (dynamic allocation)
- `malloc` and `free`, checking for a `NULL` return
- Allocating a string: remember the `'\0'` (length + 1)
- Dynamically allocated two-dimensional array (array of pointers)
- Detecting memory leaks with `valgrind`

## Environment

- Ubuntu 20.04 LTS
- `gcc -Wall -Werror -Wextra -pedantic -std=gnu89`
- Betty style

## Files

| File | Prototype | Description |
|------|-----------|-------------|
| `main.h` | | Prototypes of all the functions |
| `0-create_array.c` | `char *create_array(unsigned int size, char c);` | Creates an array of `size` chars, all set to `c` |
| `1-strdup.c` | `char *_strdup(char *str);` | Returns a copy of `str` in newly allocated memory |
| `2-str_concat.c` | `char *str_concat(char *s1, char *s2);` | Concatenates two strings in newly allocated memory (`NULL` is treated as an empty string) |
| `3-alloc_grid.c` | `int **alloc_grid(int width, int height);` | Creates a `width` x `height` grid of integers set to 0 |
| `4-free_grid.c` | `void free_grid(int **grid, int height);` | Frees a grid created by `alloc_grid` |
| `0-main.c` ... `3-main.c` | | Test programs |
| `alloc_grid_memoire.pdf` | | Memory diagram of `alloc_grid` |

## `alloc_grid` diagram

```
grid ──► [ ptr ] ──► [ 0 | 0 | 0 ]   row 0
         [ ptr ] ──► [ 0 | 0 | 0 ]   row 1
         [ ptr ] ──► [ 0 | 0 | 0 ]   row 2
```

Each row is a separate `malloc`: `free_grid` frees each row first, then the array of pointers.

## Example

```bash
$ gcc -Wall -pedantic -Werror -Wextra -std=gnu89 3-main.c 3-alloc_grid.c -o g
$ valgrind ./g
```

## Author

SgtJeanSerge
