# Secure Input and Memory Lab

Audit of a small, intentionally vulnerable C program: it asks for a username, creates a session, prints it, then destroys it. The goal is to find the security flaws and memory errors, understand their cause, then fix them.

## Concepts

- Stack buffer overflow (`scanf("%s")` with no limit)
- Input validation (CERT rule EXP33-C)
- Use-after-free (CERT rule ENV30-C)
- Double free
- Memory ownership: who is responsible for freeing a block?
- Analysis with Valgrind and gcc's protections (`stack smashing detected`)

## Files

| File | Description |
|------|-------------|
| `inventaire_tache0_court.csv` | Inventory of the issues found (in French): issue, location, cause, consequence |
| `secure-input-memory-lab-main/README.md` | Original lab instructions |
| `secure-input-memory-lab-main/src/main.c` | Main program: reads the username, creates and destroys the session |
| `secure-input-memory-lab-main/src/user_input.c` / `.h` | `read_username`: reads the username |
| `secure-input-memory-lab-main/src/session.c` / `.h` | `session_create`, `session_print`, `session_destroy` |

## Issues found

| Issue | Where | Cause |
|-------|-------|-------|
| Buffer overflow | `user_input.c` | `scanf("%s")` with no limit into `buffer[32]` |
| Unchecked input | `user_input.c` | The return value of `scanf` is not checked |
| Use-after-free | `main.c` | `username` is printed after `session_destroy` has freed it |
| Double free | `session.c` then `main.c` | The same block is freed twice |
| Common cause | `session.c` | `session->user = username` copies the address: two owners for a single block |

## Build

```bash
$ cd secure-input-memory-lab-main/src
$ gcc -Wall -Werror -Wextra -pedantic -g main.c session.c user_input.c -o lab
$ valgrind ./lab
```

## Author

SgtJeanSerge
