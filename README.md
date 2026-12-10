*This project has been created as part of the 42 curriculum by ykada,
iachabi.*

# Push_swap

## Description

**Push_swap** is a sorting project written in C. The goal is to sort a
list of unique integers in ascending order in Stack `a`, using a second
stack (`b`) and a limited set of stack operations.

The program does not print the sorted list. Instead, it generates a
sequence of valid Push_swap instructions that transforms the initial
state into a sorted Stack `a`, while aiming to keep the number of
operations as low as possible.

This project explores algorithmic complexity, stack manipulation, input
validation, and the impact of choosing a sorting strategy based on the
initial disorder of the input.

## Features

-   Two linked-list stacks: `a` and `b`.
-   The 11 Push_swap operations: `sa`, `sb`, `ss`, `pa`, `pb`, `ra`,
    `rb`, `rr`, `rra`, `rrb`, and `rrr`.
-   Four selectable strategies: Simple, Medium, Complex, and Adaptive.
-   An initial-disorder calculation used by the Adaptive strategy.
-   An optional benchmark mode (`--bench`) that reports the disorder,
    selected strategy, operation total, and per-operation counts.
-   A bonus `checker` program that reads and executes an operation
    sequence and checks the final stack state.

## Instructions

### Requirements

-   A C compiler (`cc`).
-   `make`.
-   The standard 42 compilation flags are expected:
    `-Wall -Wextra -Werror`.

### Compilation

Build the mandatory program:

``` sh
make
```

Build the bonus checker:

``` sh
make bonus
```

Remove object files:

``` sh
make clean
```

Remove object files and executables:

``` sh
make fclean
```

Rebuild the project:

``` sh
make re
```

### Usage

Run Push_swap with a list of integers:

``` sh
./push_swap 4 67 3 87 23
```

Choose a strategy explicitly:

``` sh
./push_swap --simple 4 67 3 87 23
./push_swap --medium 4 67 3 87 23
./push_swap --complex 4 67 3 87 23
./push_swap --adaptive 4 67 3 87 23
```

Without a strategy flag, the program uses the Adaptive strategy by
default.

Enable benchmark output:

``` sh
./push_swap --bench 4 67 3 87 23
```

The operations are written to standard output. Benchmark information is
written separately to standard error.

Verify a generated sequence with the bonus checker:

``` sh
ARG="4 67 3 87 23"
./push_swap $ARG | ./checker $ARG
```

The checker prints `OK` when Stack `a` is sorted and Stack `b` is empty;
it prints `KO` otherwise.

## Allowed operations

  -----------------------------------------------------------------------
  Instruction                         Action
  ----------------------------------- -----------------------------------
  `sa` / `sb`                         Swap the first two elements of
                                      Stack `a` / `b`.

  `ss`                                Perform `sa` and `sb` together.

  `pa`                                Push the top element of `b` onto
                                      `a`.

  `pb`                                Push the top element of `a` onto
                                      `b`.

  `ra` / `rb`                         Rotate Stack `a` / `b` upward: the
                                      first element becomes the last.

  `rr`                                Perform `ra` and `rb` together.

  `rra` / `rrb`                       Reverse rotate Stack `a` / `b`: the
                                      last element becomes the first.

  `rrr`                               Perform `rra` and `rrb` together.
  -----------------------------------------------------------------------

## Algorithms and strategy selection

Before sorting, the program calculates the **disorder** of Stack `a`. It
compares every pair of elements in their original order. A pair is
counted as a mistake when a larger value appears before a smaller value.

The disorder is:

``` text
disorder = number_of_mistakes / number_of_pairs
```

It ranges from `0` (already sorted) to `1` (reverse-sorted). The
calculation is performed before any sorting operation.

The implementation assigns each value a **rank** based on how many input
values are smaller than it. These ranks provide a compact range from `0`
to `n - 1`, which is used by the sorting strategies.

### 1. Simple strategy --- O(n²)

The Simple strategy repeatedly finds the position of the smallest-ranked
element in Stack `a`. It brings that element to the top using the
shorter direction: `ra` or `rra`, then pushes it to Stack `b` with `pb`.

When at most three elements remain in `a`, the program sorts that small
stack with dedicated cases. Finally, it moves the elements back from `b`
to `a` using `pa`.

This strategy is intended for small inputs and inputs with low disorder.

### 2. Medium strategy --- O(n√n)

The Medium strategy uses a chunk-based approach:

1.  It ranks the values in Stack `a`.
2.  It calculates a chunk range using the square root of the stack size.
3.  It distributes elements from `a` to `b` according to their ranks and
    the current range, using pushes and rotations to arrange the chunks.
4.  Once all elements have been moved to `b`, it repeatedly locates the
    maximum rank in `b`, brings it to the top using the shorter rotation
    direction (`rb` or `rrb`), and pushes it back to `a` with `pa`.

The purpose of chunking is to move groups of ranks in a controlled way,
then rebuild Stack `a` in ascending order by bringing the largest
remaining rank back first.

### 3. Complex strategy --- O(n log n)

The Complex strategy implements a binary **Radix Sort (LSD)** adaptation
using the ranked values.

For each bit position, starting with the least significant bit:

1.  Inspect the rank at the top of Stack `a`.
2.  If the current bit is `0`, push the element to Stack `b` with `pb`.
3.  If the current bit is `1`, rotate Stack `a` with `ra`.
4.  After processing the pass, push all elements from `b` back to `a`
    with `pa`.
5.  Move to the next bit and repeat until all significant bits have been
    processed.

Using ranks makes the values suitable for bit-by-bit sorting, regardless
of whether the original integers are negative, positive, or widely
spaced.

### 4. Adaptive strategy

The Adaptive strategy chooses one of the three internal strategies
according to the disorder measured before sorting:

  -----------------------------------------------------------------------
  Input condition         Strategy selected       Target complexity class
  ----------------------- ----------------------- -----------------------
  Disorder below `0.2`,   Simple                  O(n²)
  or fewer than 10                                
  numbers                                         

  Disorder from `0.2` up  Medium                  O(n√n)
  to (but not including)                          
  `0.5`                                           

  Disorder of `0.5` or    Complex                 O(n log n)
  higher                                          
  -----------------------------------------------------------------------

The thresholds provide a simple way to select a strategy based on how
ordered the input already is. The implementation also selects Simple for
inputs containing fewer than 10 numbers.

The complexity labels above are the target classes used by this project
for the number of generated Push_swap operations. They should be
understood in the Push_swap operation model, not as a claim about the
runtime of a conventional array-based sorting implementation.

## Benchmark mode

Use `--bench` to display performance information after sorting:

-   Initial disorder, displayed as a percentage with two decimal places.
-   Strategy name and its target complexity class.
-   Total number of generated operations.
-   Count of each operation type (`sa`, `sb`, `ss`, `pa`, `pb`, `ra`,
    `rb`, `rr`, `rra`, `rrb`, `rrr`).

Benchmark output is sent to standard error, keeping the operation
sequence on standard output so it can be piped directly into `checker`.

Example:

``` sh
./push_swap --bench 4 67 3 87 23
```

## Bonus: Checker

The bonus program, `checker`, receives the initial integer list as
arguments and reads Push_swap instructions from standard input.

It validates the instructions, applies them to the two stacks, and
checks the final result:

-   `OK`: Stack `a` is sorted in ascending order and Stack `b` is empty.
-   `KO`: the final stacks do not satisfy both conditions.
-   `Error`: the input arguments or an instruction are invalid.

The checker reuses the stack operations and parsing-related helpers
needed to initialize and manipulate the stacks.

## Project structure

``` text
.
├── push_swap.c
├── main.c
├── push_swap.h
├── parsing/
├── operations/
├── strategies/
├── helpers/
├── checker_bonus/
├── push_swap_bonus.h
├── libft/
├── ft_printf/
├── get_next_line/
└── Makefile
```

## Team contributions

This is a two-person group project. Both contributors worked on the
bonus part.

  -----------------------------------------------------------------------
  Contributor                         Main responsibilities
  ----------------------------------- -----------------------------------
  **iachabi**                           Implementation of the stack
                                      operations (moves) and the sorting
                                      strategies/algorithms.

  **ykada**                         Parsing implementation and
                                      benchmark (`--bench`)
                                      functionality.

  **Both contributors**               Bonus part: implementation of the
                                      `checker` program.
  -----------------------------------------------------------------------

## Resources

-   [42 Network](https://www.42network.org/) --- information about the
    42 curriculum and projects.
-   [Wikipedia: Radix sort](https://en.wikipedia.org/wiki/Radix_sort)
    --- background on digit-by-digit sorting.
-   [Wikipedia: Big O
    notation](https://en.wikipedia.org/wiki/Big_O_notation) ---
    background on algorithmic complexity.
-   [VisuAlgo](https://visualgo.net/en) --- visual explanations of data
    structures and algorithms.
-   The Push_swap project subject --- requirements, allowed operations,
    strategy targets, and checker behavior.
-   [Radix Sort](https://www.geeksforgeeks.org/dsa/radix-sort/)
-   

### AI usage

AI tools were used **only to look up technical information quickly**,
such as explanations and references related to algorithms and
complexity. AI was not used to generate the project's source code or
implement its core functionality. Any information consulted was reviewed
by the contributors.

## Authors

-   **ykada**
-   **iachabi**
