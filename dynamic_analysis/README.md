# C - Dynamic analysis (GDB)

Analyze a program while it runs with the GDB debugger: set breakpoints, step through the code, and inspect registers and memory to find values hidden in provided binaries.

## Concepts

- Compiling with debug symbols (`-g`)
- Running a program in GDB (`run`, with or without arguments)
- Breakpoints: `break`, `continue`, `delete`
- Stepping: `next`, `step`, `finish`
- Inspecting: `print`, `x` (examine memory), `info registers`, `backtrace`
- Reading disassembled code (`disassemble`)
- Using GDB from VS Code

## Files

| File | Description |
|------|-------------|
| `gdb_fundamentals.txt` | Answers to the GDB fundamentals exercises (hexadecimal values found) |
| `gdb_vsc.txt` | Answers to the exercises done with the VS Code debugger |

## Useful commands

```bash
$ gcc -g -o prog prog.c
$ gdb ./prog
(gdb) break main
(gdb) run
(gdb) next
(gdb) print variable
(gdb) x/4xw &variable
(gdb) info registers
(gdb) backtrace
(gdb) quit
```

## Author

SgtJeanSerge
