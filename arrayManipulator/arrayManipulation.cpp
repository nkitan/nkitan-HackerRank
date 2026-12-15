// HackerRank: Array Manipulation
// https://www.hackerrank.com/challenges/crush/problem
//
// Starting with a 1-indexed array of zeros, perform q operations
// "a b k": add k to every element between a and b (inclusive).
// Print the maximum value in the array afterwards.
//
// Input:  n q
//         q lines of: a b k
// Output: the maximum element (fits in 64 bits)
//
// Sample input:
//   5 3
//   1 2 100
//   2 5 100
//   3 4 100
// Sample output:
//   200
//
// Uses a difference array, so each operation is O(1) instead of
// O(b - a): diff[a-1] += k and diff[b] -= k, then one prefix pass.

#include <algorithm>
#include <iostream>
#include <vector>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    long long n;
    long long q;
    if (!(std::cin >> n >> q)) {
        return 0;
    }

    std::vector<long long> diff(static_cast<size_t>(n) + 2, 0);
    for (long long i = 0; i < q; ++i) {
        long long a, b, k;
        std::cin >> a >> b >> k;
        if (a < 1 || b < a || b > n) {
            continue;
        }
        diff[static_cast<size_t>(a - 1)] += k;
        diff[static_cast<size_t>(b)] -= k;
    }

    long long best = 0;
    long long running = 0;
    for (long long i = 0; i < n; ++i) {
        running += diff[static_cast<size_t>(i)];
        best = std::max(best, running);
    }

    std::cout << best << "\n";
    return 0;
}
