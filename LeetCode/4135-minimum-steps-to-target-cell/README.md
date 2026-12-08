# 4135. Minimum Steps to Target Cell

**Difficulty:** Medium &nbsp;|&nbsp; **Topics:** BFS, Grid, Bit Manipulation &nbsp;|&nbsp; [Problem on LeetCode](https://leetcode.com/problems/minimum-steps-to-target-cell/)

## Question

You are given an `m x n` grid and a cell `target = [tr, tc]`. Each cell value is a 4-bit mask that says which of its sides are open:

| Bit value | Side |
|-----------|-------|
| 1 | Up |
| 2 | Right |
| 4 | Down |
| 8 | Left |

- You can move between two adjacent cells through an open side. A shared side is open in both cells or closed in both.
- You can enter the grid only through a boundary cell with an open side that faces outside.
- Entering the grid costs 1 step, and so does each move.

Return the minimum number of steps to reach `target`, or `-1` if it cannot be reached.

## Examples

| grid | target | output |
|------|--------|--------|
| `[[3,12,0],[0,3,8]]` | `[1,2]` | `4` |
| `[[6,12],[3,9]]` | `[1,1]` | `-1` |
| `[[1]]` | `[0,0]` | `1` |

## Constraints

- `1 <= m, n <= 1000`
- `1 <= m * n <= 10^5`
- `0 <= grid[r][c] <= 15`
- `0 <= tr < m`, `0 <= tc < n`

## Approach

Run BFS **backwards**, starting from the target. Every connection works in both directions, so the shortest path from outside to the target is also the shortest path from the target to outside.

The first time an open side points out of the grid, return `steps + 1`. If the queue empties first, return `-1`.

## Complexity

- **Time:** O(m * n)
- **Space:** O(m * n)

## Code

[solution.cpp](solution.cpp)
