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
| `1-print_rev_recursion.c` | Prints a string in reverse |
| `2-strlen_recursion.c` | Returns the length of a string |
| `3-factorial.c` | Returns the factorial of a number |
| `4-pow_recursion.c` | Returns `x` raised to the power of `y` |
| `5-sqrt_recursion.c` | Returns the natural square root of a number |
| `6-is_prime_number.c` | Checks if a number is a prime number |

## Tasks

### 0. She locked away a secret, deep inside herself, something she once knew to be true... but chose to forget

Prints a string, followed by a new line.

- Prototype: `void _puts_recursion(char *s);`

```
$ gcc -Wall -pedantic -Werror -Wextra -std=gnu89 _putchar.c 0-main.c 0-puts_recursion.c -o 0-puts_recursion
$ ./0-puts_recursion
Puts with recursion
```

### 1. Print a string in reverse

Prints a string in reverse. No new line is printed.

- Prototype: `void _print_rev_recursion(char *s);`

### 2. Dreams feel real while we're in them. It's only when we wake up that we realize something was actually strange

Returns the length of a string.

- Prototype: `int _strlen_recursion(char *s);`

```
$ gcc -Wall -pedantic -Werror -Wextra -std=gnu89 2-main.c 2-strlen_recursion.c -o 2-strlen_recursion
$ ./2-strlen_recursion
14
```

### 3. You mustn't be afraid to dream a little bigger, darling

Returns the factorial of a given number.

- Prototype: `int factorial(int n);`
- If `n` is lower than 0, returns `-1` to indicate an error
- The factorial of 0 is 1

```
$ gcc -Wall -pedantic -Werror -Wextra -std=gnu89 3-main.c 3-factorial.c -o 3-factorial
$ ./3-factorial
1
120
3628800
-1
```

### 4. Once an idea has taken hold of the brain it's almost impossible to eradicate

Returns the value of `x` raised to the power of `y`.

- Prototype: `int _pow_recursion(int x, int y);`
- If `y` is lower than 0, returns `-1`

```
$ gcc -Wall -pedantic -Werror -Wextra -std=gnu89 4-main.c 4-pow_recursion.c -o 4-pow
$ ./4-pow
1
1
65536
25
-1
-125
```

### 5. Your subconscious is looking for the dreamer

Returns the natural square root of a number.

- Prototype: `int _sqrt_recursion(int n);`
- If `n` does not have a natural square root, returns `-1`
- Uses the helper `_sqrt_recursion_index(int n, int i)`, which tests each candidate `i` until `i * i` equals or exceeds `n`

```
$ gcc -Wall -pedantic -Werror -Wextra -std=gnu89 5-main.c 5-sqrt_recursion.c -o 5-sqrt
$ ./5-sqrt
1
32
4
-1
5
-1
```

### 6. Inception. Is it possible?

Returns `1` if the input integer is a prime number, otherwise `0`.

- Prototype: `int is_prime_number(int n);`
- Uses the helper `is_prime_number_index(int n, int i)`, which tests each divisor `i` from 2 to `n - 1`

```
$ gcc -Wall -pedantic -Werror -Wextra -std=gnu89 6-main.c 6-is_prime_number.c -o 6-prime
$ ./6-prime
0
0
0
1
0
0
1
1
```

## Author

SgtJeanSerge
