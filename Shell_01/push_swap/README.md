*This activity has been created as part of the 42 curriculum by jbalayan, ybondoc*

# Push_swap

## Description

Push_swap is a sorting project written in C for the 42 curriculum. Its goal is to sort a list of unique signed integers in ascending order using two stacks and a restricted set of operations, while minimizing the number of operations printed.

This implementation follows the Version 1.2 subject and includes four mandatory strategies: Simple, Medium, Complex and Adaptive. It measures the initial disorder before sorting and supports an optional benchmark mode to report operation counts. Adaptive is the default strategy.

The project uses array-based stacks, with index 0 representing the top of each stack. Initially, Stack A contains the input integers and Stack B is empty. At the end, Stack A must be sorted with its smallest element at the top, and Stack B must be empty.

The bonus checker is not implemented.

## Instructions

### Compilation

A C compiler (`cc`) and `make` are required. Libft and the custom ft_printf implementation are included in the project and built automatically by the main Makefile. From the directory containing the Makefile, run:

```sh
make
```

The executable is named `push_swap`. Compilation uses `-Wall -Wextra -Werror`.

| Command | Description |
| --- | --- |
| `make` or `make all` | Build the executable and its libraries. |
| `make push_swap` | Build the executable. |
| `make clean` | Remove object files, including library objects. |
| `make fclean` | Remove object files, library archives and the executable. |
| `make re` | Clean and rebuild the project. |

### Usage

```text
./push_swap [--bench] [--simple | --medium | --complex | --adaptive] integers...
```

Use at most one strategy selector, before the integer arguments. The `--bench` flag is optional.

```sh
./push_swap 4 67 3 87 23
./push_swap --simple 4 5 3 2 1
./push_swap --medium 4 5 3 2 1
./push_swap --complex 4 5 3 2 1
./push_swap --adaptive 4 5 3 2 1
./push_swap --bench --adaptive 4 67 3 87 23
./push_swap "4 67 3 87 23"
./push_swap -4 5 -3 2 0
```

If no strategy is specified, the program selects Adaptive. Without `--bench`, standard output contains only the generated operations, one instruction per line. With no arguments, the program returns without printing anything. An already sorted input needs no operations.

### Input validation

The program validates the integer arguments before initializing the stacks. Non-integer values, duplicates, values outside the signed 32-bit integer range, and invalid strategy flags are rejected. Error messages are printed to standard error as `Error` followed by a newline.

```sh
./push_swap 4 5 4
./push_swap abc
./push_swap 2147483648
./push_swap -2147483649
./push_swap --hello 4 5 3
```

### Benchmark mode

Use `--bench` to display the initial disorder, selected strategy and complexity class, total operation count, and counts for each of the 11 operation types. The benchmark report is written to standard error so it does not interfere with the operation stream on standard output.

```sh
./push_swap --bench 4 67 3 87 23 > /dev/null
```

Example from the optimized implementation:

```text
[bench] disorder: 40.00%
[bench] strategy: Adaptive / Medium / O(n sqrt(n))
[bench] total_ops: 14
[bench] sa: 0 sb: 0 ss: 0 pa: 5 pb: 5
[bench] ra: 0 rb: 4 rr: 0 rra: 0 rrb: 0 rrr: 0
```

To count emitted operations independently:

```sh
./push_swap --bench 4 67 3 87 23 | wc -l
```

### Randomized testing

The following example uses Python 3 to generate unique random integers. Python is only a testing convenience and is not required to build or run the C program.

For zsh (macOS):

```zsh
ARG=$(python3 -c 'import random; print(*random.sample(range(-10000, 10000), 500))')
for mode in simple medium complex adaptive; do
    echo "Testing $mode:"
    ./push_swap --bench --$mode $=ARG > /dev/null
done
```

For bash (Linux):

```bash
read -ra ARG <<< "$(python3 -c 'import random; print(*random.sample(range(-10000, 10000), 500))')"
for mode in simple medium complex adaptive; do
    echo "Testing $mode:"
    ./push_swap --bench --$mode "${ARG[@]}" > /dev/null
done
```

Change `500` to `100` to test the smaller input size. Using one generated dataset for all four strategies makes their operation counts comparable.

When the official checker is available on a compatible Linux machine, verify correctness independently:

```bash
ARG=(4 67 3 87 23)
./push_swap --bench "${ARG[@]}" | ./checker_linux "${ARG[@]}"
```

The expected checker result is `OK`. The official checker is an external evaluation tool, not an executable built by this project.

## Stack operations

| Instruction | Description |
| --- | --- |
| `sa` | Swap the top two elements of Stack A. |
| `sb` | Swap the top two elements of Stack B. |
| `ss` | Perform `sa` and `sb` together. |
| `pa` | Move the top element of B to the top of A. |
| `pb` | Move the top element of A to the top of B. |
| `ra` | Move the top element of A to its bottom. |
| `rb` | Move the top element of B to its bottom. |
| `rr` | Perform `ra` and `rb` together. |
| `rra` | Move the bottom element of A to its top. |
| `rrb` | Move the bottom element of B to its top. |
| `rrr` | Perform `rra` and `rrb` together. |

Operations with insufficient elements have no effect on the relevant stack. Combined operations are counted as one emitted instruction.

## Algorithms and complexity

The subject defines the complexity of a strategy in terms of the number of **emitted Push_swap operations**, not the CPU running time of the C implementation. This distinction is important because array-based pushes and rotations can require shifting elements internally, and the program performs additional analysis before emitting instructions.

Let `n` denote the number of input integers. The space bounds below refer to auxiliary storage as a function of `n`, excluding the input argument strings and the streamed output.

### Common preprocessing: rank compression

The algorithms use rank compression to work with values from `0` to `n - 1` rather than arbitrary signed integers. The `indexing()` function copies the original values, sorts that copy with heapsort, and uses binary search to map each original integer to its rank. The rank order preserves every comparison between the original values. After sorting, `restore_values()` converts the ranks back to the original values and frees the sorted copy.

This preprocessing takes O(n log n) internal computation and O(n) auxiliary space. It generates no Push_swap operations and does not directly reorder the original integers; the emitted operations determine the sorting order.

### Simple — Insertion sort adaptation

**Operation complexity:** O(n²). **Auxiliary space:** O(n).

The Simple strategy uses a greedy, cost-based insertion method rather than classical adjacent-swap insertion sort. It is designed to preserve existing order whenever possible and reduce unnecessary rotations.

1. Return immediately if Stack A is already sorted.
2. Compress the values into ranks and check whether A is already sorted in circular order (at most one descending transition around the stack).
3. If needed, preserve a greedy increasing subsequence in A and push the remaining values into B. This subsequence is not necessarily the longest increasing subsequence.
4. Build a rank-to-target-position table for A. For each value in B, find the position immediately before its next greater rank in A, wrapping to the minimum when necessary.
5. Estimate the signed rotation costs for A and B. Choose the candidate with the lowest estimated combined cost, perform shared rotations with `rr` or `rrr` when possible, finish individual rotations, and execute `pa`.
6. Repeat until B is empty, then rotate A so rank `0` is at the top.

The circular order of A is preserved by each correct insertion. The initial partition uses at most O(n) moves. Each reinsertion requires at most O(n) rotations and one push, and at most n elements are reinserted. The final alignment is O(n). Therefore, the emitted operation count has an O(n²) upper bound. The target table and rank copy require O(n) auxiliary space. The table also allows candidate costs to be evaluated without searching all of A separately for every candidate.

**Justification:** The earlier Bubble sort adaptation repeatedly rotated the whole stack, even for many nearly sorted inputs. Preserving ordered elements, combining rotations, and detecting circularly sorted inputs substantially reduces operations on the tested datasets while preserving the required Simple complexity bound. In particular, an otherwise sorted stack that has merely been rotated can be fixed using rotations alone.

### Medium — Chunk-based sorting

**Operation complexity:** O(n√n). **Auxiliary space:** O(n).

The Medium strategy partitions the compressed ranks into consecutive ranges (chunks). Its chunk width is approximately `1.5 × ceil(sqrt(n))`, calculated using integer arithmetic.

1. Process chunks from the smallest rank range to the largest.
2. Scan the current Stack A once per chunk. Push ranks belonging to the current range into B using `pb`, and rotate A using `ra` for ranks belonging to later chunks.
3. After all ranks are in B, retrieve them in descending rank order. Locate the current maximum and select the shorter of `rb` and `rrb` to bring it to the top.
4. Push the maximum to A using `pa`, without restoring B to its previous rotation. Repeat until B is empty.

With chunk width `w = Θ(√n)`, there are O(n/w) chunks. Each scan uses at most n operations, so partitioning costs O(n²/w). Each completed chunk forms a contiguous block in the circular order of B. Extracting values in descending rank order preserves the circular order of the remaining blocks. During extraction, the current highest chunk is reachable from the top by traversing at most O(w) positions in one direction, and selecting the shorter rotation cannot cost more. Thus the retrieval phase costs O(nw) operations, including pushes.

The total bound is O(n²/w + nw) = O(n√n). The rank copy and stack storage require O(n) space.

**Justification:** Increasing the chunk width and avoiding restoration rotations reduced unnecessary passes and rotations. Chunk-based sorting offers an intermediate operation-growth rate between the baseline Simple strategy and logarithmic-pass Radix sorting.

### Complex — Least-significant-digit binary Radix sort

**Operation complexity:** O(n log n). **Auxiliary space:** O(n).

Binary Radix sort processes the bits of each compressed rank, starting with the least significant bit.

1. Determine how many bits are needed to represent the maximum rank `n - 1`.
2. For each bit, inspect every element in A once. If its current bit is zero, execute `pb`; otherwise, execute `ra`.
3. Return all elements from B to A using `pa`. This restores the relative order of the zero-bit group, and the rotated one-bit group also retains its relative order.
4. Repeat for all required bits, producing an ascending rank order, then restore the original values.

For n > 1, at most `ceil(log2(n))` bit passes are required. Each pass emits n initial operations and at most n return pushes, giving at most 2n operations per pass. Therefore, the emitted operation count is O(n log n). The rank copy and stack storage require O(n) space.

**Justification:** Radix sort has a predictable operation bound and works well for larger inputs. Rank compression ensures that the bit count depends on the number of distinct integers instead of the magnitude or sign of their original values.

### Adaptive — Disorder-based selection

The program measures disorder before performing any sorting moves, including when a strategy is explicitly selected. Disorder is the fraction of inverted pairs in the initial Stack A:

```text
disorder = inversions / total_pairs
total_pairs = n * (n - 1) / 2
```

An inversion is a pair of indices `i < j` for which `a[i] > a[j]`. For zero or one element, disorder is defined as zero. An ascending input has disorder 0, and a descending input of distinct integers has disorder 1.

For example, `4 67 3 87 23` has four inversions out of ten possible pairs, giving a disorder of 0.4 (40%). The implementation uses nested loops and wide integer counters. Measuring disorder costs O(n²) internal comparisons and O(1) additional space; it emits no stack operations.

| Initial disorder | Selected strategy | Emitted operation upper bound |
| --- | --- | --- |
| 0 ≤ disorder < 0.2 | Simple — Insertion | O(n²) |
| 0.2 ≤ disorder < 0.5 | Medium — Chunk | O(n√n) |
| 0.5 ≤ disorder ≤ 1 | Complex — Radix | O(n log n) |

These thresholds follow the mandatory regimes in the Version 1.2 subject. The implementation selects Insertion for low disorder because it can retain existing order; Chunk for moderate disorder because grouping limits repeated traversals; and Radix for high disorder because bit passes provide a predictable upper bound independent of the initial arrangement.

The adaptive strategy uses O(n) auxiliary space in all three regimes. It inherits the emitted-operation bound of the selected algorithm. Since it selects based on disorder rather than experimentally comparing operation counts, it does not necessarily select the strategy with the fewest moves on every individual input. The thresholds are applied to the unrounded disorder ratio, not the displayed two-decimal percentage.

## Project organization

```text
push_swap/
├── Makefile
├── README.md
├── main.c
├── push_swap.h
├── algorithms/
│   ├── algorithms.h
│   ├── adaptive/     # Disorder calculation and strategy dispatch
│   ├── common/       # Sorted checks and rank compression
│   ├── simple/       # Insertion sort adaptation
│   ├── medium/       # Chunk-based sorting
│   └── complex/      # Binary Radix sort
├── benchmark/       # Operation counters and stderr reports
├── parsing/         # Argument parsing and validation
├── stacks/          # Array-based stack allocation and cleanup
├── operations/      # The 11 stack instructions
├── utils/           # Error reporting
└── libft/           # Libft and ft_printf
```

The program flow is: parse and validate input, initialize stacks, reset operation counters, compute disorder, select and execute a strategy, print an optional benchmark, and free allocated memory. The operation counters are stored in the stack context rather than global variables.

## Performance and testing

The following are measured results from the clean Mac build after Norminette formatting on December 1, 2026. Each input size used a single random dataset shared by all four strategies.

| Strategy | 100 integers (54.73% disorder) | 500 integers (51.34% disorder) |
| --- | ---: | ---: |
| Simple | 606 | 5,009 |
| Medium | 744 | 7,351 |
| Complex | 1,084 | 6,784 |
| Adaptive | 1,084 | 6,784 |

The Version 1.2 subject provides the following benchmark thresholds. The limits are strict: a count equal to a limit does not meet that level.

| Performance level | 100 integers | 500 integers |
| --- | ---: | ---: |
| Minimum | < 2,000 | < 12,000 |
| Good | < 1,500 | < 8,000 |
| Excellent | < 700 | < 5,500 |

All eight measured counts above satisfy the minimum limits. Simple achieved the excellent threshold on both datasets; the other strategies achieved the good threshold. These are individual measured results, not guarantees for every input or official evaluation results.

Two additional optimization tests on identical inputs before and after their respective changes:

- A 500-integer circularly sorted input with 18.04% disorder decreased from 247,500 Bubble operations to 50 reverse rotations after introducing the new Simple strategy.
- A 500-integer input with 47.84% disorder decreased from 11,600 to 7,387 operations after optimizing Medium sorting.

Local verification completed so far:

- Clean compilation using `cc -Wall -Wextra -Werror`.
- Norminette reported `OK!` for all inspected C and header files.
- Functional tests for explicit/default strategies, negative values, quoted arguments, empty input, sorted input, and invalid input.
- macOS `leaks --atExit` detected zero leaked bytes for all four strategies on the final tested 500-integer dataset.
- Repeated `make` did not recompile or relink unchanged files.
- `nm -u ./push_swap` on macOS reported only `_free`, `_malloc`, and `_write`, all authorized functions.

Official checker verification on the evaluation platform remains pending. Operation counts alone do not establish sorting correctness, and the local memory tests do not prove the absence of leaks on every input.

## Resources

### Subject and reference material

- 42, *Push_swap*, Version 1.2 — mandatory requirements, complexity model, disorder metric, benchmark thresholds, and README requirements.
- Thomas H. Cormen, Charles E. Leiserson, Ronald L. Rivest and Clifford Stein, *Introduction to Algorithms*, 4th edition, MIT Press, 2022 — insertion sort, heapsort, radix sort, and asymptotic analysis (recommended reference for the algorithm concepts).
- C library and system manual pages: `man 3 malloc`, `man 3 free`, `man 2 write` — allocation, cleanup, and output.
- `man make` — Makefile targets, prerequisites and incremental compilation.
- 42 Norminette — source-code style verification.

### AI usage

ChatGPT was used as a development and learning aid for the following tasks and project areas:

- **Code development and algorithm design (`algorithms/`):** assistance with adapting sorting methods to the restricted Push_swap operations and discussing their operation complexity.
- **Algorithm optimization (`algorithms/simple/` and `algorithms/medium/`):** assistance with identifying unnecessary rotations and improving sorting strategies and operation counts.
- **Debugging and testing:** assistance with troubleshooting the program, developing local test cases and benchmark commands, and interpreting test results for the sorting strategies.
- **Documentation (`README.md`):** assistance with organizing the compilation and usage instructions, explaining the algorithms, documenting complexity bounds, and preparing the README for evaluation.

The local verification results and their limitations are documented in the Performance and testing section above. Both learners are responsible for understanding, reviewing, and being able to explain and defend the entire submitted implementation.

## Contributors

This activity was completed by two learners. The table below summarizes the individual contributions of each learner.

| Intra login | Individual contributions |
| --- | --- |
| `jbalayan` | Code development, sorting algorithm design and optimization, debugging, testing, and project documentation. |
| `ybondoc` | Primarily implemented the stack operations and argument parsing components, and assisted with other areas of project development. |

