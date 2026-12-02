# C - Hash tables

Implementation of a hash table in C, handling collisions by chaining (one linked list per slot of the array).

## How it works

A hash table is an array of linked lists:

```
ht ──► [ size | array ─┐ ]
                       ▼
       [0] ──► NULL
       [1] ──► [key: value] ──► [key: value] ──► NULL   ← collision
       [2] ──► NULL
       ...
```

1. The **djb2** hash function turns a key (string) into a large number.
2. That number **modulo the size of the array** gives the index of the slot.
3. On a **collision** (two keys in the same slot), the new node is added at the head of the list.

## Environment

- Ubuntu 20.04 LTS
- `gcc -Wall -Werror -Wextra -pedantic -std=gnu89`
- Betty style

## Structures

```c
typedef struct hash_node_s
{
	char *key;
	char *value;
	struct hash_node_s *next;
} hash_node_t;

typedef struct hash_table_s
{
	unsigned long int size;
	hash_node_t **array;
} hash_table_t;
```

## Files

| File | Description |
|------|-------------|
| `hash_tables.h` | Header: structures and prototypes |
| `0-hash_table_create.c` | Creates an empty hash table with `size` slots |
| `1-djb2.c` | djb2 hash function |
| `2-key_index.c` | Gives the index of a key in the array |
| `3-hash_table_set.c` | Adds or updates a key/value pair |
| `4-hash_table_get.c` | Retrieves the value associated with a key |
| `5-hash_table_print.c` | Prints the table as `{'key': 'value', ...}` |
| `6-hash_table_delete.c` | Frees all the memory used by the table |

## Example

```bash
gcc -Wall -pedantic -Werror -Wextra -std=gnu89 6-main.c 0-hash_table_create.c 1-djb2.c 2-key_index.c 3-hash_table_set.c 4-hash_table_get.c 5-hash_table_print.c 6-hash_table_delete.c -o g
./g
```

## Author

SgtJeanSerge
