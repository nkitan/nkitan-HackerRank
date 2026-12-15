# nkitan-HackerRank

My solutions to HackerRank problems, one directory per problem.

## Solutions

| Problem | Solution | Language |
| ------- | -------- | -------- |
| [Array Manipulation](https://www.hackerrank.com/challenges/crush/problem) | [`arrayManipulator/arrayManipulation.cpp`](arrayManipulator/arrayManipulation.cpp) | C++17 |

## Array Manipulation

Starting with a 1-indexed array of zeros and `q` operations of the form
`a b k` (add `k` to every element from `a` to `b`, inclusive), print the
maximum value in the array. The solution uses a difference array, so each
operation is O(1) and the whole problem runs in O(n + q).

Build and run:

```bash
g++ -std=c++17 -O2 -Wall -Wextra -o arrayManipulation arrayManipulator/arrayManipulation.cpp

printf '5 3\n1 2 100\n2 5 100\n3 4 100\n' | ./arrayManipulation
# 200
```

Input format: first line `n q`, followed by `q` lines of `a b k`.
Output is a single number — the maximum element after all operations.

## License

MIT — see [LICENSE](LICENSE).
