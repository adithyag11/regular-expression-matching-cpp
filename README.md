# Regular Expression Matching (C++)

Match a whole string against a pattern supporting `.` (any character) and `*` (zero or more of the previous element). This is LeetCode problem 10.

## Approach

Dynamic programming where `dp[i][j]` says whether the first `i` characters match the first `j` pattern symbols. A `*` either drops its element (`dp[i][j-2]`) or consumes one more matching character (`dp[i-1][j]`).

- Time: O(m * n)
- Space: O(m * n)

## Run the tests

```sh
g++ -std=c++17 -Wall -Wextra -o test test.cpp && ./test
```
