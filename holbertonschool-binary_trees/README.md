# C - Binary trees

Holberton School project: implementation of binary trees in C.

## Requirements

- Compiled on Ubuntu 20.04 LTS with `gcc -Wall -Werror -Wextra -pedantic -std=gnu89`
- Code follows the Betty style
- No global variables, no more than 5 functions per file
- All prototypes are in `binary_trees.h` (include guarded)

## Data structures

```c
struct binary_tree_s
{
	int n;
	struct binary_tree_s *parent;
	struct binary_tree_s *left;
	struct binary_tree_s *right;
};

typedef struct binary_tree_s binary_tree_t;
typedef struct binary_tree_s bst_t;
typedef struct binary_tree_s avl_t;
typedef struct binary_tree_s heap_t;
```

## Tasks

| # | File | Description |
|---|------|-------------|
| 0 | `0-binary_tree_node.c` | Creates a binary tree node with a given parent and value. The new node has no child. Returns a pointer to the new node, or `NULL` on failure. |

## Usage

```sh
gcc -Wall -Werror -Wextra -pedantic -std=gnu89 binary_tree_print.c 0-main.c 0-binary_tree_node.c -o 0-node
./0-node
```
