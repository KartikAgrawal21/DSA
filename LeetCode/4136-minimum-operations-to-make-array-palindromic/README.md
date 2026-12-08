# 4136. Minimum Operations to Make Array Palindromic

**Difficulty:** Medium &nbsp;|&nbsp; **Topics:** Union Find, Graph, Hash Table &nbsp;|&nbsp; [Problem on LeetCode](https://leetcode.com/problems/minimum-operations-to-make-array-palindromic/)

## Question

You are given an integer array `nums`. In one operation, choose two integers `x` and `y` and replace **every** occurrence of `x` with `y`.

Return the minimum number of operations needed to make `nums` a palindrome.

## Examples

| nums | output |
|------|--------|
| `[1,2,3,3,1,4]` | `2` |
| `[1,2,3,4,5]` | `2` |
| `[3,4,3]` | `0` |

## Constraints

- `1 <= nums.length <= 10^5`
- `1 <= nums[i] <= 10^9`

## Approach

Treat each distinct value as a node, and connect `nums[i]` with `nums[n-1-i]`. All values in a connected group must end up equal, so a group of `k` values needs `k - 1` operations.

With DSU, that total is the number of successful unions.

**Pitfall:** counting distinct mismatched pairs is wrong. For `[1,2,1,3,3,2]` the pairs are (1,2), (2,3), (1,3), but 2 operations are enough because the third pair follows from the other two.

## Complexity

- **Time:** O(n log n) worst case (path compression only)
- **Space:** O(n)

## Code

[solution.cpp](solution.cpp)
