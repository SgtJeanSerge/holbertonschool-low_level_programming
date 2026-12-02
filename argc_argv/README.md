# C - argc, argv

Read and use the arguments passed to a program on the command line.

## Concepts

- `int main(int argc, char *argv[])`
- `argc`: number of arguments, including the program name
- `argv[0]`: program name; `argv[1]` to `argv[argc - 1]`: the arguments
- Converting a string to an integer with `atoi`
- Silencing an unused parameter with `__attribute__((unused))`

## Environment

- Ubuntu 20.04 LTS
- `gcc -Wall -Werror -Wextra -pedantic -std=gnu89`
- Betty style

## Files

| File | Description |
|------|-------------|
| `main.h` | Prototype of `_putchar` |
| `0-whatsmyname.c` | Prints the program name (even if it is renamed) |
| `1-args.c` | Prints the number of arguments passed |
| `2-args.c` | Prints all arguments, one per line |
| `3-mul.c` | Multiplies two numbers; prints `Error` and returns 1 if there are not exactly 2 arguments |
| `4-add.c` | Adds positive numbers; prints `Error` and returns 1 if an argument contains anything other than digits |

## Example

```bash
$ gcc -Wall -pedantic -Werror -Wextra -std=gnu89 4-add.c -o add
$ ./add 1 10 100 1000
1111
$ ./add 1 2 3 e
Error
```

## Author

SgtJeanSerge
