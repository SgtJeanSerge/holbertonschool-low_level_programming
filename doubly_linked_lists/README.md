# C - Doubly linked lists

Implementation of a doubly linked list of integers: each node knows both the next node and the previous one.

## How it works

```
         NULL ◄── prev ┐       ┌── prev ◄──┐
head ──► [ prev | 1 | next ] ◄──► [ prev | 2 | next ] ◄──► [ prev | 3 | next ] ──► NULL
```

The advantage over a singly linked list: the list can be traversed in both directions, and a node can be removed without keeping track of the previous one. The trade-off: every insertion or deletion must update **two** links (`prev` and `next`).

## Concepts

- Traversing a list in both directions
- Inserting a node at the beginning, at the end, or at a given index
- Deleting a node at a given index
- Correctly updating `prev` and `next` in every case (head, middle, tail)

## Environment

- Ubuntu 20.04 LTS
- `gcc -Wall -Werror -Wextra -pedantic -std=gnu89`
- Betty style

## Structure

```c
typedef struct dlistint_s
{
	int n;
	struct dlistint_s *prev;
	struct dlistint_s *next;
} dlistint_t;
```

## Files

| File | Prototype | Description |
|------|-----------|-------------|
| `lists.h` | | `dlistint_t` structure and prototypes |
| `0-print_dlistint.c` | `size_t print_dlistint(const dlistint_t *h);` | Prints all elements and returns the number of nodes |
| `1-dlistint_len.c` | `size_t dlistint_len(const dlistint_t *h);` | Returns the number of elements |
| `2-add_dnodeint.c` | `dlistint_t *add_dnodeint(dlistint_t **head, const int n);` | Adds a node at the beginning |
| `3-add_dnodeint_end.c` | `dlistint_t *add_dnodeint_end(dlistint_t **head, const int n);` | Adds a node at the end |
| `4-free_dlistint.c` | `void free_dlistint(dlistint_t *head);` | Frees the list |
| `5-get_dnodeint.c` | `dlistint_t *get_dnodeint_at_index(dlistint_t *head, unsigned int index);` | Returns the node at the given index, or `NULL` |
| `6-sum_dlistint.c` | `int sum_dlistint(dlistint_t *head);` | Returns the sum of all values (0 if the list is empty) |
| `7-insert_dnodeint.c` | `dlistint_t *insert_dnodeint_at_index(dlistint_t **h, unsigned int idx, int n);` | Inserts a node at the given index |
| `8-delete_dnodeint.c` | `int delete_dnodeint_at_index(dlistint_t **head, unsigned int index);` | Deletes the node at the given index; returns 1 on success, -1 on failure |

## Example

```bash
$ gcc -Wall -pedantic -Werror -Wextra -std=gnu89 8-main.c 2-add_dnodeint.c 3-add_dnodeint_end.c 0-print_dlistint.c 4-free_dlistint.c 8-delete_dnodeint.c -o h
$ valgrind ./h
```

## Author

SgtJeanSerge
