# C - Secure Data Handling Lab

A small in-memory session store in C, with a command-line interface. The starter code compiled and seemed to work, but it contained security-relevant memory management flaws. This lab fixes them by giving every heap allocation a clear owner and a clear lifetime.

Only `session.c` and `store.c` are modified. `main.c`, the headers and the `Makefile` are the original files.

## How it works

The store is a singly linked list. Each node points to a separate session object:

```
store_t ──head──► node_t ──next──► node_t ──next──► NULL
                    │ sess            │ sess
                    ▼                 ▼
                session_t         session_t
                 id   ──► "s1\0"
                 uid
                 data ──► | h | e | l | l | o |   (raw bytes, no '\0')
                 data_len = 5
```

- `session.c` manages **one** session: create, update its data, destroy.
- `store.c` manages **the list**: add, get, delete, clear.

## Environment

- Linux
- `gcc -std=gnu89 -Wall -Wextra -Werror -pedantic`

## Files

| File | Description |
|------|-------------|
| `main.c` | CLI: reads commands from stdin and calls the store/session API (not modified) |
| `session.h` | `session_t` structure and session prototypes (not modified) |
| `session.c` | Session creation, data update and destruction (**fixed**) |
| `store.h` | `node_t` / `store_t` structures and store prototypes (not modified) |
| `store.c` | Linked-list store: add, get, delete, destroy (**fixed**) |
| `Makefile` | Builds the `secure_store` binary (not modified) |

## Usage

```bash
make
./secure_store
```

One command per line:

| Command | Effect | Output |
|---------|--------|--------|
| `ADD <id> <uid> <data>` | Creates and stores a session | `OK` / `NO` (e.g. duplicate id) |
| `GET <id>` | Looks up a session | `FOUND <id> <uid> <data_len>` / `NOTFOUND` |
| `SET <id> <data>` | Replaces the session data | `OK` / `NO` |
| `DEL <id>` | Removes and destroys a session | `OK` / `NO` |
| `CLEAR` | Destroys every session | `OK` |
| `EXIT` | Frees everything and quits | - |

```
$ printf "ADD s1 42 hello\nGET s1\nSET s1 bonjour\nGET s1\nADD s1 7 dup\nDEL s1\nGET s1\nEXIT\n" | ./secure_store
OK
FOUND s1 42 5
OK
FOUND s1 42 7
NO
OK
NOTFOUND
```

## Ownership rules

| Object | Owner | Freed by |
|--------|-------|----------|
| `session_t`, its `id` and its `data` | the session | `session_destroy()` |
| A session passed to `store_add()` | the store, **whether the insertion succeeds or fails** | `store_delete()` / `store_destroy()`, or immediately on failure |
| A session removed with `store_delete(st, id, &out)` | the caller (ownership transferred) | the caller, with `session_destroy()` |
| A session removed with `store_delete(st, id, NULL)` | nobody | destroyed immediately by `store_delete()` |
| `node_t` | the store, always | `store_delete()` / `store_destroy()` |

## Bugs fixed

| # | Function | Bug | Fix |
|---|----------|-----|-----|
| 1 | `session_create` | `id` stored as the caller's pointer (stack buffer `line[]` reused at each command), then freed by `session_destroy` → **invalid free**, id changing behind the session's back | The session owns a copy: `strdup(id)` |
| 1 | `session_create` | A later allocation failing left earlier ones allocated → **leak** | Each failure path frees what was allocated before, in reverse order |
| 2 | `session_set_data` | `s->data = realloc(...)` overwrote the only pointer to the old buffer on failure → **lost pointer / leak**, and `data_len` was reset although the data still existed | Result kept in `tmp`, checked **before** replacing `s->data`; on failure the session is left unchanged and `0` is returned |
| 3 | `store_add` | On duplicate id, invalid input or node allocation failure, the session was neither stored nor freed (and `main.c` never frees it) → **leak** | `store_add` takes ownership: `session_destroy(s)` before every failure return |
| 4 | `store_delete` | With `out` set, the session was handed to the caller **and** destroyed → **use-after-free / double free** for the caller | Either transfer (`*out = sess`, no destroy) or destroy (`out == NULL`), never both; the node is always freed |
| 5 | `store_destroy` | Checked: saves `next` before freeing, handles `NULL` sessions, resets `head` to `NULL` | Safe to call repeatedly; the store stays empty and reusable |

## Memory check

```bash
gcc -std=gnu89 -Wall -Wextra -Werror -pedantic -g -fsanitize=address main.c store.c session.c -o asan_test
printf "ADD a 1 x\nADD a 2 y\nSET a hello\nDEL a\nCLEAR\nCLEAR\nEXIT\n" | ./asan_test
rm asan_test
```

or with Valgrind:

```bash
printf "ADD a 1 x\nADD a 2 y\nSET a hello\nDEL a\nCLEAR\nEXIT\n" | valgrind --leak-check=full ./secure_store
```

Expected: no leaks, no invalid reads/writes, no double free.

## Author

SgtJeanSerge
