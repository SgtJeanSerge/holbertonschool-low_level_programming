# C - Singly linked lists

Implementation of a singly linked list: each node holds a string and a pointer to the next node.

## How it works

```
head ──► [ "Alex" | 4 | next ] ──► [ "Bob" | 3 | next ] ──► NULL
```

Unlike an array, the nodes are not next to each other in memory: each one is allocated with `malloc`, and you move from one to the next by following `next`.

## Concepts

- When to use a linked list instead of an array
- Traversing a list
- Adding a node at the beginning or at the end (double pointer `list_t **head`)
- Freeing the whole list
- Running a function before `main` with `__attribute__((constructor))`

## Environment

- Ubuntu 20.04 LTS
- `gcc -Wall -Werror -Wextra -pedantic -std=gnu89`
- Betty style

## Structure

```c
typedef struct list_s
{
	char *str;
	unsigned int len;
	struct list_s *next;
} list_t;
```

## Files

| File | Prototype | Description |
|------|-----------|-------------|
| `lists.h` | | `list_t` structure and prototypes |
| `0-print_list.c` | `size_t print_list(const list_t *h);` | Prints all elements (`[0] (nil)` if `str` is `NULL`) and returns the number of nodes |
| `1-list_len.c` | `size_t list_len(const list_t *h);` | Returns the number of elements in the list |
| `2-add_node.c` | `list_t *add_node(list_t **head, const char *str);` | Adds a node at the beginning of the list |
| `3-add_node_end.c` | `list_t *add_node_end(list_t **head, const char *str);` | Adds a node at the end of the list |
| `4-free_list.c` | `void free_list(list_t *head);` | Frees the list |
| `100-first.c` | `void first(void);` | Prints a sentence before `main` is executed |

## Example

```bash
$ gcc -Wall -pedantic -Werror -Wextra -std=gnu89 3-main.c 3-add_node_end.c 0-print_list.c -o d
$ ./d
```

## Author

SgtJeanSerge
