# C - File I/O

Reading, creating and writing files in C using only the I/O system calls `open`, `close`, `read` and `write`.

## How it works

A program talks to files through **file descriptors**: small integers that identify an open "pipe" between the program and a file (or a device).

| fd | POSIX name | Purpose |
|----|------------|---------|
| 0 | `STDIN_FILENO` | standard input |
| 1 | `STDOUT_FILENO` | standard output |
| 2 | `STDERR_FILENO` | standard error |

1. `open` asks the kernel to connect a file and returns its file descriptor (or `-1` on failure).
2. `read` and `write` move bytes through that descriptor, and return the number of bytes actually read or written.
3. `close` releases the descriptor: every `open` has its `close`.

## Concepts

- What a file descriptor is, and the 3 standard ones
- System call vs library function (`man 2` vs `man 3`)
- Flags `O_RDONLY`, `O_WRONLY`, `O_RDWR`, combined with `|` (`O_CREAT`, `O_TRUNC`, `O_APPEND`)
- File permissions set at creation (`0600` = `rw-------`, `0664` = `rw-rw-r--`), filtered by the `umask`
- Copying a file of any size with a fixed buffer (1024 bytes) and a `read`/`write` loop
- Exit codes and error messages on the standard error with `dprintf`

## Environment

- Ubuntu 20.04 LTS
- `gcc -Wall -Werror -Wextra -pedantic -std=gnu89`
- Betty style
- Allowed: `malloc`, `free`, `exit` (and `dprintf` for task 3); syscalls `open`, `close`, `read`, `write`

## Files

| File | Description |
|------|-------------|
| `main.h` | Header: prototypes |
| `0-read_textfile.c` | Reads a text file and prints up to `letters` characters to the standard output |
| `1-create_file.c` | Creates a file (`rw-------`) and writes a string into it; truncates it if it already exists |
| `2-append_text_to_file.c` | Appends a string at the end of an existing file |
| `3-cp.c` | Program that copies the content of a file to another file |

## `cp` exit codes

| Code | Reason | Message (on stderr) |
|------|--------|---------------------|
| 97 | wrong number of arguments | `Usage: cp file_from file_to` |
| 98 | `file_from` can not be opened or read | `Error: Can't read from file NAME_OF_THE_FILE` |
| 99 | `file_to` can not be created or written | `Error: Can't write to NAME_OF_THE_FILE` |
| 100 | a file descriptor can not be closed | `Error: Can't close fd FD_VALUE` |

## Example

```bash
gcc -Wall -pedantic -Werror -Wextra -std=gnu89 3-cp.c -o cp
./cp incitatous Incitatous
ls -l Incitatous
-rw-rw-r-- 1 user user 158 Dec  3 15:39 Incitatous
```

## Author

SgtJeanSerge
