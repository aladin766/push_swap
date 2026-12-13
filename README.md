*This project has been created as part of the 42 curriculum by laa, <partner_login>.*

# push_swap

## Description

`push_swap` sorts a list of distinct integers using two stacks, **a** and **b**, and a fixed set of 11 operations
(`sa sb ss pa pb ra rb rr rra rrb rrr`). The program prints the list of operations, one per line, that leaves
stack **a** sorted in ascending order (smallest on top) and stack **b** empty.

The goal is to discover algorithmic complexity in a concrete way: the program embeds four strategies and can pick
one at runtime, depending on how disordered the input already is.

| Strategy | Selector | Class (measured in push_swap operations) |
|---|---|---|
| Simple | `--simple` | O(n^2) |
| Medium (chunks) | `--medium` | O(n sqrt(n)) |
| Complex | `--complex` | O(n log n) |
| Adaptive (default) | `--adaptive` | depends on the disorder (see below) |

## Instructions

```
make                              # builds ./push_swap
./push_swap 2 1 3 6 5 8           # default: adaptive strategy
./push_swap --medium 2 1 3 6 5 8  # force one strategy
./push_swap --bench $ARG 2> bench.txt   # benchmark goes to stderr
make clean / make fclean / make re
```

Errors (non-integer argument, value outside the `int` range, duplicate) print `Error` followed by a newline on
the standard error. With no argument, nothing is printed.

Checking a result with the provided checker:

```
ARG="4 67 3 87 23"; ./push_swap $ARG | ./checker_linux $ARG
```

## Data structures

- **Stack**: a singly linked list (`t_stack`), the top of the stack is the first node. Each node stores the
  `value` and its `rank` (its position in the sorted order, from 0 to n-1).
- **Context** (`t_ctx`): one structure holding stacks `a` and `b`, one counter per operation, the measured
  disorder and the name / complexity of the strategy used. It is passed to every operation, so there are
  **no global variables**, and the benchmark can count every operation.
- The 4 basic moves (`swap`, `push`, `rotate`, `reverse_rotate`) work on one or two stacks. The 11 operations
  call them, increment their counter and print their name with `write`. `ss`, `rr` and `rrr` count as
  **one** operation each.

## Algorithms

### Disorder metric (`disorder.c`)

Disorder is the fraction of "mistakes" among all pairs: a pair (i, j) with i before j is a mistake when
`a[i] > a[j]`. It is computed **before any move**, with the formula of the subject:

```
disorder = mistakes / total_pairs        (0 = sorted, 1 = reversed)
```

The division is done in `double` (an integer division would always give 0). A stack with fewer than 2 elements has
no pair and a disorder of 0. Cost: O(n^2) comparisons, which is not counted in push_swap operations.

### Ranks (`rank.c`)

Values can be any integers, so each value is replaced by its **rank**: the number of values that are smaller than
it. Ranks are always 0..n-1 without gaps, and sorting the ranks is the same as sorting the values. This gives
simple targets for the algorithms ("rank 7 goes after rank 6") and removes any dependence on the real values.

### Medium: sorting by chunks (`sort_medium.c`) - O(n sqrt(n))

1. **Chunk size** = floor(sqrt(n)) (own integer square root, `sqrt` is not an allowed function), so there are about
   sqrt(n) chunks of consecutive ranks.
2. **Phase 1 - push to b, chunk by chunk.** Look at the top of `a`: if its rank belongs to the current chunk,
   `pb`; otherwise `ra` to skip it. When the current chunk is entirely in `b`, move on to the next one. At the end
   `a` is empty and `b` is grouped by chunks (small ranks at the bottom, large ranks on top).
3. **Phase 2 - pull back to a, from the largest rank to the smallest.** For each rank, bring it to the top of
   `b` with the shortest way (`rb` or `rrb`, whichever needs fewer operations), then `pa`. Each `pa` puts a
   smaller number on top of the previous one, so `a` ends up sorted.

**Time argument (upper bound).**
Phase 1: finding all members of one chunk needs at most one full turn of `a`, i.e. at most n `ra`, and there are
about sqrt(n) chunks, so at most n sqrt(n) `ra`, plus n `pb`.
Phase 2: when a rank is pulled back, it is inside the top-most unfinished chunk of `b`, so it is at most about
sqrt(n) positions from one end of `b`; going the shortest way costs O(sqrt(n)) `rb`/`rrb`, plus one `pa`.
For n numbers: n * O(sqrt(n)) = O(n sqrt(n)).
Total: **O(n sqrt(n))** operations.

**Space.** No array is allocated by the algorithm: only a few integers, plus the `rank` field of each node
(O(n) in total, already counted in the stack itself). Extra space: O(1).

Measured on random inputs (200 runs each): about 810 operations for 100 numbers (min 744, max 870) and about
8200 for 500 numbers (min 7997, max 8452).

### Adaptive (`sort_dispatch.c`)

The adaptive strategy measures the disorder once, then chooses the method:

| Disorder | Method | Class |
|---|---|---|
| < 0.2 | simple strategy | O(n^2) |
| 0.2 <= d < 0.5 | chunk sorting (medium) | O(n sqrt(n)) |
| >= 0.5 | complex strategy | O(n log n) |

**Why these thresholds.** They are the regimes given by the subject. The disorder of a random permutation is
about 0.5 on average, so `>= 0.5` is the "mostly random or reversed" case; below 0.2, the stack is nearly sorted
and only a few elements are out of place; in between, there is some order that is still worth using.

- *Low disorder:* few elements are misplaced, so a method that extracts them one by one with a short path costs
  little in practice, even if its worst case is O(n^2).
- *Medium disorder:* chunking only needs sqrt(n) passes and does not depend heavily on the initial order.
- *High disorder:* a method whose cost depends only on n (not on the initial order) is the safest choice, here
  an O(n log n) one.

The name of the strategy and its complexity class are stored in the context (`strategy`, `complexity`) so that the
`--bench` mode can display them. `compute_disorder` is a public function, so that `main` can also compute the
disorder when a strategy is forced (`--simple`, `--medium`, `--complex`), as the benchmark must always show it.

> TO COMPLETE with your partner: the exact internal technique of the simple and complex strategies (selection
> sort and radix sort according to the work split), with their own complexity argument.

## Work split / contributions

| Learner | Part | Files |
|---|---|---|
| laa | Part 2: operations, ranks, disorder, chunk sort, adaptive dispatch, README | `ops_base.c`, `op_swap.c`, `op_push.c`, `op_rotate.c`, `op_reverse.c`, `rank.c`, `disorder.c`, `sort_utils.c`, `sort_medium.c`, `sort_dispatch.c`, `README.md` |
| <partner_login> | Part 1: arguments parsing and validation, `main`, benchmark, simple and complex strategies, Makefile | `parse_args.c`, `parse_number.c`, `main.c`, `bench.c`, `sort_simple.c`, `sort_complex.c`, `Makefile` |

## Resources

- Big-O notation and sorting algorithms: Wikipedia ("Big O notation", "Selection sort", "Radix sort").
- The 42 subject `push_swap` (version 1.2) and the provided `checker_linux`.
- `norminette` for the Norm, `valgrind` and `-fsanitize=address` for memory errors.

### Use of AI

An AI assistant (Claude, by Anthropic) was used as a **step-by-step tutor** for part 2: explaining linked lists,
pointers to pointers, structures, `enum`, and the idea of chunk sorting; proposing a first version of each
function, which was then retyped, tested on small hand-made stacks and on random inputs, and discussed until
understood; helping to find a crash (`free_stack` called on an empty stack); and a final pass to fix the Norm
(tabs, header, end of file). The use of AI for the partner's part must be described by the partner here.
