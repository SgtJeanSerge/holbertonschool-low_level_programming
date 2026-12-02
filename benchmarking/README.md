# C - Benchmarking and energy efficiency

Measure the execution time of a C program, compare two algorithms that give the same result, and connect performance with energy consumption ("green coding").

## Concepts

- Measuring CPU time with `clock()` and `CLOCKS_PER_SEC`
- `volatile` to stop the compiler from removing a "useless" loop
- Instrumentation: timing each step of a program to find the most expensive one
- Repeating measurements and averaging them
- Complexity: naive algorithm vs single-pass algorithm

## Environment

- Intel Core Ultra 7 265K, Docker container running Ubuntu 24.04
- `gcc -Wall -Werror -Wextra -pedantic -std=gnu89`

## Files

| File | Description |
|------|-------------|
| `baseline_loop.c` | Baseline loop of 100,000,000 iterations, timed with `clock()` |
| `baseline_loop-metrics.md` | Times measured over 3 runs of `baseline_loop` |
| `instrumentation_lab.c` | Program in 3 steps (dataset creation, processing, checksum), each step timed separately |
| `comparison_algorithms-metrics.md` | Comparison of the naive and single-pass algorithms (3 runs + average) |
| `green_efficiency_analysis.md` | Analysis (in French): methodology, observed differences, time/energy relation, limits, lessons |

## Results

| Measurement | Average time |
|-------------|--------------|
| `baseline_loop` (10⁸ iterations) | ~0.089 s |
| Naive algorithm | 0.480213 s |
| Single-pass algorithm | 0.000020 s |

The naive algorithm is about **24,000 times slower** than the single-pass one, for the same result. A program that runs for less time uses less energy: choosing the right algorithm is also an environmental choice.

## Example

```bash
$ gcc -Wall -Werror -Wextra -pedantic -std=gnu89 baseline_loop.c -o baseline_loop
$ ./baseline_loop
Iterations: 100000000
Execution time: 0.088404 seconds
```

## Author

SgtJeanSerge
