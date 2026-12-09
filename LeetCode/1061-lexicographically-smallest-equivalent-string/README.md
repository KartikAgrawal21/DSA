# 1061. Lexicographically Smallest Equivalent String

**Difficulty:** Medium &nbsp;|&nbsp; **Topics:** Union Find, String &nbsp;|&nbsp; [Problem on LeetCode](https://leetcode.com/problems/lexicographically-smallest-equivalent-string/)

## Question

You are given two strings `s1` and `s2` of the same length, and a string `baseStr`. For each index `i`, the characters `s1[i]` and `s2[i]` are equivalent.

Equivalence is reflexive, symmetric and transitive. For example, if `a == b` and `b == c`, then `a == c`.

Replace every character of `baseStr` with the lexicographically smallest character in its equivalence class, and return the result.

## Examples

| s1 | s2 | baseStr | output |
|----|----|---------|--------|
| `parker` | `morris` | `parser` | `makkek` |
| `hello` | `world` | `hold` | `hdld` |
| `leetcode` | `programs` | `sourcecode` | `aauaaaaada` |

## Constraints

- `1 <= s1.length, s2.length, baseStr.length <= 1000`
- `s1.length == s2.length`
- All strings contain only lowercase English letters.

## Approach

Use a DSU over the 26 letters. For each pair `(s1[i], s2[i])`, union their roots, and always make the **smaller** letter the root. Then each letter's root is the smallest letter in its group.

Finally, replace each character of `baseStr` with its root.

## Complexity

- **Time:** O((n + m) * α(26)), effectively O(n + m)
- **Space:** O(1), since the DSU has 26 nodes

## Code

[solution.cpp](solution.cpp)
