# Push_swap

A C program that sorts a list of integers using two stacks and a small set of moves, while trying to use as few moves as possible.

Built as part of the 42 curriculum at 1337 School.

## The problem

All the numbers start in stack A, and stack B is empty. The program prints the moves that leave stack A sorted, with the smallest number on top.

| Move | Effect |
| --- | --- |
| `sa`, `sb`, `ss` | Swap the two top numbers of A, B or both |
| `pa`, `pb` | Push the top number to A or to B |
| `ra`, `rb`, `rr` | Rotate A, B or both: the top number goes to the bottom |
| `rra`, `rrb`, `rrr` | Reverse rotate A, B or both: the bottom number goes to the top |

## Getting started

You need a C compiler and `make`.

```bash
git clone https://github.com/ELMO-KH/push_swap.git
cd push_swap
make
./push_swap 3 2 1
```

This prints one move per line:

```text
sa
rra
```

Numbers can be separate arguments or one quoted string, such as `"3 2 1"`. If the list is already sorted, nothing is printed. Invalid input, duplicates and numbers outside the `int` range print `Error`.

### Checking the result

The bonus program, `checker`, reads moves from standard input and applies them. It prints `OK` if the stack ends up sorted and `KO` if not.

```bash
make bonus
ARG="4 67 3 87 23"
./push_swap $ARG | ./checker $ARG
```

To count the moves for 100 random numbers:

```bash
./push_swap $(shuf -i 1-10000 -n 100) | wc -l
```

## How it works

- **Up to 15 numbers:** the smallest numbers are pushed to B one by one until three are left. Those three are sorted directly, then everything is pushed back.
- **More than 15 numbers:** numbers are pushed to B in chunks, starting from the middle values and widening towards the smallest and largest. They are then pushed back to A from largest to smallest, using the bottom of A as temporary storage to save moves.

## Results

Number of moves measured on random lists:

| Numbers | Lists tested | Average | Highest |
| --- | --- | --- | --- |
| 5 | 120 (every order) | 8 | 11 |
| 100 | 200 | 603 | 652 |
| 500 | 60 | 5261 | 5512 |

## Project structure

```text
.
├── push_swap.c                          Entry point and choice of algorithm
├── merge_args.c, ft_split.c             Argument parsing
├── stack_init.c                         Stack creation
├── push.c, swap.c, rotate.c, reverse_rotate.c
│                                        The moves
├── simple_sort.c                        Sorting up to 15 numbers
├── long_sort.c, ft_push_back.c          Sorting larger lists
├── bonus/                               The checker program
└── get_next_line/                       Line reader used by the checker
```

## Author

[Elmostafa Khartiti](https://github.com/ELMO-KH)
