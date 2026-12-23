*This project has been created as part of the 42 curriculum by aliissa, mhatoum.*

# push_swap

## Description

push_swap is a sorting project written in C. Given a list of unique integers placed in a stack `a`, with a second empty stack `b`, the program must print the shortest possible sequence of instructions that sorts `a` in ascending order, smallest value on top.

Only the following instructions are allowed:

| Instruction | Effect |
|---|---|
| `sa` / `sb` / `ss` | swap the first two elements of `a` / `b` / both |
| `pa` / `pb` | push the top of `b` onto `a` / the top of `a` onto `b` |
| `ra` / `rb` / `rr` | rotate `a` / `b` / both up by one (first becomes last) |
| `rra` / `rrb` / `rrr` | reverse rotate `a` / `b` / both down by one (last becomes first) |

The project contains four sorting strategies and an optional checker:

- **Simple, O(n²)**: a selection sort. The smallest value in `a` is brought to the top using the shortest rotation (`ra` or `rra`) and pushed to `b`. When `a` is empty, everything is pushed back to `a`, which leaves it sorted.
- **Medium, O(n√n)**: a chunk-based sort. Values are replaced by their rank, and the ranks are split into about √n chunks. The elements of each chunk are pushed to `b`, one chunk after another. Then the largest rank left in `b` is repeatedly rotated to the top and pushed back to `a`.
- **Complex, O(n log n)**: a radix sort in binary. Values are replaced by their rank, then for each bit from the least significant one, elements whose bit is `1` stay in `a` (`ra`) and the others go to `b` (`pb`); `b` is then pushed back to `a`.
- **Adaptive (default)**: the program measures the *disorder* of the input, the share of pairs that are out of order (0 means sorted, 1 means fully reversed), and chooses the strategy:

  | Disorder | Strategy |
  |---|---|
  | below 0.2 | Simple |
  | from 0.2 up to 0.5 | Medium |
  | 0.5 or more | Complex |

- **Bench mode**: prints statistics to `stderr` after sorting (disorder, strategy used, total operations and a count of each instruction), without changing what is printed to `stdout`.
- **Checker (bonus)**: reads instructions from `stdin`, applies them to the given stack, and prints `OK` if `a` ends up sorted and `b` is empty, otherwise `KO`.

### Input validation

The program prints `Error` on `stderr` and exits with a non-zero status if an argument is not a valid integer, does not fit in an `int`, or if there are duplicates. Arguments can be passed separately (`./push_swap 3 2 1`) or as a single quoted string (`./push_swap "3 2 1"`). With no arguments, nothing is printed.

In the checker, each instruction must be exactly one of the 11 names above followed by a newline. Anything else (an unknown name, extra spaces, an empty line, or a last instruction without a newline) gives `Error`.

## Complexity and thresholds

All bounds count push_swap operations.

- **Simple:** each of the n minimums needs at most n/2 rotations and one `pb`, then n `pa`: O(n²).
- **Medium:** collecting one of the about √n chunks takes O(n) operations, so O(n√n) in total. Each value then comes back within O(√n) rotations of `b`, again O(n√n).
- **Complex:** about log₂ n passes, each with n `ra`/`pb` and at most n `pa`: O(n log n).
- **Space:** `a` and `b` share n nodes, plus a temporary array during parsing: O(n).
- **Thresholds:** below 0.2 the input is close to sorted, from 0.2 to 0.5 it is partly ordered, and from 0.5 it is highly disordered, where radix sort's cost does not depend on the order.

## Instructions

### Compilation

```
make          # builds push_swap (and libft)
make bonus    # builds checker
make clean    # removes object files
make fclean   # removes objects, binaries and libft.a
make re       # fclean + make
```

### Usage

```
./push_swap [--simple | --medium | --complex] [--bench] <numbers...>
```

| Flag | Meaning |
|---|---|
| *(none)* | adaptive strategy |
| `--simple` | force the simple sort |
| `--medium` | force the medium sort |
| `--complex` | force the complex sort |
| `--bench` | print statistics to `stderr` |

Examples:

```
./push_swap 3 2 1
./push_swap --complex --bench 5 4 3 2 1
ARG="4 67 3 87 23"; ./push_swap $ARG | ./checker $ARG
```

The checker prints `OK` or `KO`, or `Error` for an invalid input or instruction.

## Resources

- 42 push_swap subject.
- Articles and videos on radix sort, chunk-based sorting and the push_swap problem.
- AI was used to review the finished code, to test edge cases (errors, sizes, sorted and reversed inputs) and to find bugs. The algorithms and the code were written by the authors.

## Contributions

- **aliissa**: input parsing and validation, simple sort, medium sort.
- **mhatoum**: complex sort, benchmark mode, checker (bonus).