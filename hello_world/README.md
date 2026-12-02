# C - Hello, World

First C project: understand the steps of compilation with `gcc`, and print text with `puts`, `printf` and `write`.

## Concepts

- The 4 steps of compilation: preprocessing, compilation, assembly, linking
- The difference between `puts`, `printf` and `write`
- The size of types in memory (`sizeof`) on 32-bit and 64-bit systems

## Environment

- Ubuntu 20.04 LTS
- `gcc -Wall -Werror -Wextra -pedantic -std=gnu89`
- Betty style

## Files

The scripts use the `CFILE` environment variable, which holds the name of the C file to process.

| File | Description |
|------|-------------|
| `0-preprocessor` | Script: runs the preprocessor on `$CFILE` and saves the result in the file `c` |
| `1-compiler` | Script: compiles `$CFILE` without linking (`.o` file) |
| `2-assembler` | Script: generates the assembly code of `$CFILE` (`.s` file) |
| `3-name` | Script: compiles `$CFILE` into an executable named `cisfun` |
| `4-puts.c` | Prints a quote using `puts` |
| `5-printf.c` | Prints a quote using `printf` |
| `6-size.c` | Prints the size of `char`, `int`, `long int`, `long long int` and `float` |
| `100-intel` | Script: generates the assembly code of `$CFILE` in Intel syntax |
| `101-quote.c` | Prints a quote to standard error using `write`, without `printf` or `puts`, and returns 1 |

## Example

```bash
$ export CFILE=main.c
$ ./3-name
$ ./cisfun

$ gcc 6-size.c -m32 -o size32 && ./size32
$ gcc 6-size.c -m64 -o size64 && ./size64
```

## Author

SgtJeanSerge
