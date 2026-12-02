# C - Function pointers

Store the address of a function in a pointer, pass it as a parameter, and call it later. The project ends with a small calculator that picks its operation from an array of function pointers.

## Concepts

- Declaring a function pointer: `int (*f)(int, int)`
- Passing a function as a parameter (callback)
- A function that returns a function pointer
- An array of structures mapping an operator to a function

## Environment

- Ubuntu 20.04 LTS
- `gcc -Wall -Werror -Wextra -pedantic -std=gnu89`
- Betty style

## Files

| File | Prototype | Description |
|------|-----------|-------------|
| `function_pointers.h` | | Prototypes for tasks 0 to 2 |
| `0-print_name.c` | `void print_name(char *name, void (*f)(char *));` | Prints a name using the function `f` |
| `1-array_iterator.c` | `void array_iterator(int *array, size_t size, void (*action)(int));` | Runs `action` on each element of an array |
| `2-int_index.c` | `int int_index(int *array, int size, int (*cmp)(int));` | Returns the index of the first element for which `cmp` does not return 0, or -1 |

### Calculator (task 3)

| File | Description |
|------|-------------|
| `3-calc.h` | `op_t` structure (operator + function) and prototypes |
| `3-op_functions.c` | The 5 operations: `op_add`, `op_sub`, `op_mul`, `op_div`, `op_mod` |
| `3-get_op_func.c` | `get_op_func`: returns the function matching the operator |
| `3-main.c` | Reads the arguments, calls the operation and prints the result |

```c
typedef struct op
{
	char *op;
	int (*f)(int a, int b);
} op_t;
```

#### Usage

```bash
$ gcc -Wall -pedantic -Werror -Wextra -std=gnu89 3-main.c 3-op_functions.c 3-get_op_func.c -o calc
$ ./calc 1 + 1
2
$ ./calc 97 % 7
6
```

| Error case | Output | Exit status |
|------------|--------|-------------|
| Wrong number of arguments | `Error` | 98 |
| Unknown operator | `Error` | 99 |
| Division or modulo by 0 | `Error` | 100 |

## Author

SgtJeanSerge
