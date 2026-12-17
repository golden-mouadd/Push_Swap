
README
 · MD
*This project has been created as part of the 42 curriculum by mouabous, omejri.*
 
# Push_swap
 
## Description
 
`push_swap` sorts a list of distinct integers in ascending order using two stacks (`a` and `b`) and a limited set of operations. It prints the operations, one per line. The goal is to use as few operations as possible and to compare algorithms of different complexity classes.
 
| Operation | Effect |
|---|---|
| `sa`, `sb`, `ss` | swap the first two elements of `a`, `b`, or both |
| `pa`, `pb` | push the top element to `a`, or to `b` |
| `ra`, `rb`, `rr` | rotate up `a`, `b`, or both |
| `rra`, `rrb`, `rrr` | rotate down `a`, `b`, or both |
 
The bonus program, `checker`, reads operations from standard input, applies them to the given stack and prints `OK` or `KO`.
 
## Instructions
 
```bash
git clone git@github.com:golden-mouadd/Push_Swap.git
cd Push_Swap
make          # builds push_swap
make bonus    # builds checker
```
 
Other rules: `make clean`, `make fclean`, `make re`.
 
```bash
./push_swap 2 1 3 6 5 8
./push_swap --complex 4 67 3 87 23
ARG="4 67 3 87 23"; ./push_swap $ARG | ./checker $ARG
./push_swap --bench 4 67 3 87 23 > /dev/null
```
 
| Option | Strategy |
|---|---|
| `--simple` | O(n²) |
| `--medium` | O(n√n) |
| `--complex` | O(n log n) |
| `--adaptive` | chosen from the disorder (default) |
| `--bench` | prints statistics to `stderr` |
 
Invalid input (not an integer, out of `int` range, duplicate, repeated or conflicting option) prints `Error` to `stderr`.
 
## Algorithms
 
Complexity is measured in **number of Push_swap operations generated**, for `n` elements. It is not CPU time.
 
### Disorder
 
Disorder is the share of pairs that are in the wrong order: 0 for a sorted stack, 1 for a reversed one. It is measured before any move.
 
### Small inputs
 
For 2 to 5 elements, dedicated routines are used: at most one operation for 2, at most two for 3, and for 4 or 5 the minimums are pushed to `b` until 3 elements remain. The cost is constant.
 
### Simple: minimum extraction, O(n²)
 
The smallest element of `a` is rotated to the top by the shortest direction and pushed to `b`. When `a` is empty, everything is pushed back.
 
Each extraction costs at most about n/2 rotations, one `pb` and later one `pa`. The total is at most about n²/4 + 2n, so **O(n²)**.
 
### Medium: chunk sort, O(n√n)
 
Each value is replaced by its rank (0 to n-1). With k = ⌊√n⌋, ranks are grouped into chunks of k, giving about √n chunks.
 
1. **Push:** for each chunk, the nearest element of that chunk is brought to the top of `a` and pushed to `b`. The lower half of each chunk is rotated to the bottom of `b`.
2. **Pull back:** ranks are taken from largest to smallest, each rotated to the top of `b` by the shortest direction and pushed to `a`.
 
Upper bound:
 
- While collecting one chunk, the searched part of `a` is one arc that grows at both ends. Extending it costs at most n rotations. Each time the search switches ends, the distance crossed at least doubles, so switching costs at most 2n. One chunk is therefore O(n), and all chunks are O(n√n).
- In `b`, the elements of the current chunk are next to each other around the current position, so each one is at most about k rotations away: O(n√n).
 
Total: **O(n√n)**.
 
### Complex: binary LSD radix sort, O(n log n)
 
Ranks are processed bit by bit, from the lowest bit. For each bit, elements with a 0 are pushed to `b`, the others are rotated, then `b` is pushed back.
 
There are ⌈log₂ n⌉ passes of at most 2n operations each, so **O(n log n)**.
 
### Adaptive
 
| Disorder | Method | Bound |
|---|---|---|
| below 0.2 | simple | O(n²) |
| from 0.2 to below 0.5 | medium | O(n√n) |
| 0.5 and above | complex | O(n log n) |
 

## Measured results
 
Average number of operations on 30 random inputs per size, measured during development:
 
| Strategy | n = 100 | n = 500 |
|---|---|---|
| simple | 1462 | 32173 |
| medium | 777 | 7558 |
| complex | 1084 | 6784 |
| adaptive | 958 | 7185 |
 

## Contributions
 
| Login | Work |
|---|---|
| omejri | medium algorithm (chunk sort) and its helpers , bonus part , makefile , stack operations |
| mouabous | parsing, stack operations, simple, complex and adaptive strategies, benchmark mode, Makefile |

 
## Resources
 
- The Push_swap subject (42 curriculum)
- [Sorting algorithm](https://en.wikipedia.org/wiki/Sorting_algorithm)
- [Radix sort](https://en.wikipedia.org/wiki/Radix_sort)
- [Big O notation](https://en.wikipedia.org/wiki/Big_O_notation)
 
### Use of AI
 
An AI assistant (Claude, by Anthropic) was used for:
 
- reviewing the code and testing it for wrong output and memory leaks;
- finding and fixing bugs (sorted-input detection, overflow, error messages, leaks, radix sort on large inputs);
