# AI Memory Visualizer + Valgrind Tracer

Understand what happens in the memory of a C program: draw the stack and the heap, track memory errors with Valgrind, and analyze a crash down to its root cause.

## Concepts

- Memory layout: stack, heap, stack frames during recursion
- Aliasing: two pointers to the same block
- Use-after-free and dangling pointers
- Memory leaks detected by Valgrind
- `NULL` dereference, `SIGSEGV` signal and exit status 139

## Environment

- Ubuntu 24.04
- `gcc -Wall -Wextra -Werror -pedantic -std=gnu89 -g`
- Valgrind 3.22

## Files

### `programs/`

| File | Description |
|------|-------------|
| `Makefile` | Builds the 4 programs (`make`, `make clean`, `make re`) |
| `stack_example.c` | Recursion: prints the addresses of the local variables of each stack frame |
| `heap_example.c` | Heap allocations with a deliberate memory leak |
| `aliasing_example.c` | Two pointers to the same block, then use after `free` |
| `crash_example.c` | `NULL` pointer dereference: the program crashes on purpose |

### `analysis/` (in French)

| File | Description |
|------|-------------|
| `memory_maps.md` | Memory maps (stack and heap) of `stack_example` and `aliasing_example` |
| `valgrind_analysis.md` | Analysis of the Valgrind reports for `heap_example` and `aliasing_example` |
| `crash_report.md` | Crash report for `crash_example`: causal chain and fix |

## Build and run

```bash
$ cd programs
$ make
$ ./stack_example
$ ./heap_example
$ ./crash_example      # crashes with "Segmentation fault"
```

> With a recent gcc, `aliasing_example.c` does not compile with `-Werror`: gcc detects the use after `free` by itself (`-Werror=use-after-free`). This is covered in `analysis/memory_maps.md`.

## Valgrind analysis

```bash
$ valgrind --leak-check=full --show-leak-kinds=all --track-origins=yes ./heap_example
```

## Author

SgtJeanSerge
