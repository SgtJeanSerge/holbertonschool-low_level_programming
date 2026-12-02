# C - Introduction to debugging

Learn to debug: read a program, predict what it should print, compare with what it actually prints, then find and fix the bug.

In each file, the code below the line `/* -- DO NOT Modify the code below this line -- */` (the `main`) must not be changed: the fix goes only in the function above it.

## Concepts

- Tracing execution by hand (variable values at each loop iteration)
- Adding `printf` calls to observe the program state
- Spotting loop bound and accumulation errors

## Files

| File | Function | What the program should do |
|------|----------|----------------------------|
| `sum_to_n.c` | `int sum_to_n(int n)` | Compute the sum of the integers from 1 to `n` (`sum_to_n(10)` should print `55`) |
| `multiplication_table.c` | `void print_table(int size)` | Print the multiplication table of size `size` |
| `row_sums.c` | `int row_sum(int row, int cols)` and `int total_sum(int rows, int cols)` | Compute the sum of each row of a multiplication table, then the total sum |

## Example

```bash
$ gcc -Wall -Werror -Wextra -pedantic sum_to_n.c -o sum_to_n
$ ./sum_to_n
55
```

## Author

SgtJeanSerge
