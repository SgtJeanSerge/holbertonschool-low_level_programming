# C - Structures, typedef

Group several pieces of data in a structure, create a type alias with `typedef`, and allocate a structure dynamically.

## Concepts

- Declaring a structure (`struct dog`)
- Accessing members: `.` on a variable, `->` on a pointer
- Creating a type alias with `typedef` (`dog_t`)
- Allocating a structure and copying its strings with `malloc`
- Freeing a structure and all its data

## Environment

- Ubuntu 20.04 LTS
- `gcc -Wall -Werror -Wextra -pedantic -std=gnu89`
- Betty style

## Structure

```c
typedef struct dog
{
	char *name;
	float age;
	char *owner;
} dog_t;
```

## Files

| File | Prototype | Description |
|------|-----------|-------------|
| `dog.h` | | Definition of `struct dog`, the `dog_t` type, and prototypes |
| `1-init_dog.c` | `void init_dog(struct dog *d, char *name, float age, char *owner);` | Initializes a variable of type `struct dog` |
| `2-print_dog.c` | `void print_dog(struct dog *d);` | Prints the members of a dog (`(nil)` if a field is `NULL`) |
| `4-new_dog.c` | `dog_t *new_dog(char *name, float age, char *owner);` | Creates a new dog, with copies of `name` and `owner` |
| `5-free_dog.c` | `void free_dog(dog_t *d);` | Frees a dog and its copies of `name` and `owner` |
| `4-main.c`, `5-main.c` | | Test programs |

## Example

```bash
$ gcc -Wall -pedantic -Werror -Wextra -std=gnu89 5-main.c 5-free_dog.c 4-new_dog.c -o toutou
$ valgrind ./toutou
```

## Author

SgtJeanSerge
