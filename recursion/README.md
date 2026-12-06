# C - Recursion

Learn to solve problems with recursion in C: a function that calls itself on a smaller version of the problem until it reaches a base case.

## Learning Objectives

- What is recursion
- How to implement recursion
- In what situations you should implement recursion
- In what situations you shouldn't implement recursion

## Requirements

- Allowed editors: `vi`, `vim`, `emacs`
- Compiled on Ubuntu 20.04 LTS with `gcc -Wall -Werror -Wextra -pedantic -std=gnu89`
- All files end with a new line
- Code follows the Betty style (`betty-style.pl` and `betty-doc.pl`)
- No global variables, no static variables
- No loops of any kind (`for`, `while`, `do...while`, `goto`)
- No more than 5 functions per file
- No standard library functions (`printf`, `puts`, ...): only `_putchar` is allowed
- All prototypes, including `_putchar`, are in `main.h`

## Files

| File | Description |
|------|-------------|
| `main.h` | Header file with all the prototypes |
| `0-puts_recursion.c` | Prints a string, followed by a new line |

## Tasks

### 0. She locked away a secret, deep inside herself, something she once knew to be true... but chose to forget

Prints a string, followed by a new line.

- Prototype: `void _puts_recursion(char *s);`

```
$ gcc -Wall -pedantic -Werror -Wextra -std=gnu89 _putchar.c 0-main.c 0-puts_recursion.c -o 0-puts_recursion
$ ./0-puts_recursion
Puts with recursion
```

## Author

SgtJeanSerge
