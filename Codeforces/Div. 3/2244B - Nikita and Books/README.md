# B. Nikita and Books
 
| Field | Value |
|---|---|
| **Contest** | [2244](https://codeforces.com/contest/2244) |
| **Problem** | [2244B — Nikita and Books](https://codeforces.com/contest/2244/problem/B) |
| **Rating** | 800 |
| **Tags** | greedy, math, sortings |
| **Verdict** | ✅ Accepted |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Runtime** | 62 ms |
| **Memory** | 0 KB |

---

| ⏱ Time Limit | 💾 Memory Limit |
|---|---|
| 1 second | 256 megabytes |

---

As is well known, Nikita loves reading. Today, he made a mess in his room and arranged his books into `n` stacks in a row, numbered from `1` to `n` from left to right. The `i` -th stack contains `aᵢ` books. This arrangement is called *neat* if, in every stack except the rightmost one, the number of books is strictly less than in the stack to its right; that is, the array `a` is strictly increasing.

Yura wants to make the arrangement *neat* by performing the following operation any number of times:

 - Choose a stack `i` such that `1 ≤ i < n` and `aᵢ > 1`.
- Take `1` book from the top of stack `i`, so `aᵢ` decreases by `1`.
- Put this book on top of stack `i + 1`, so `aᵢ₊₁` increases by `1`.

Determine whether Yura can make the arrangement *neat*.

## Input

The first line contains a single integer `t` ( `1 ≤ t ≤ 10⁴` ) — the number of test cases.

The first line of each test case contains a single integer `n` ( `1 ≤ n ≤ 2 · 10⁵` ) — the number of stacks.

The second line of each test case contains `n` integers `aᵢ` ( `1 ≤ aᵢ ≤ 10⁹` ) — the initial number of books in each stack.

It is guaranteed that the sum of `n` over all test cases does not exceed `2 · 10⁵`.

## Output

For each test case, output "`YES`" if Yura can make the arrangement *neat*, and "`NO`" otherwise.

You may output each letter in any case (lowercase or uppercase). For example, the strings "`yEs`", "`yes`", "`Yes`", and "`YES`" will be accepted.

## Examples

**Example:**

```
7
3
1 2 3
3
1 1 2
3
10 1 1
3
2 2 2
4
1 4 2 2
5
8 2 8 1 8
4
1 1 3 5
```

**Output:**

```
YES
NO
YES
YES
NO
YES
NO
```

---

> 🔗 [View on Codeforces](https://codeforces.com/contest/2244/problem/B)

---
*Synced by [CodeSync Pro](https://github.com/Pri8899/CodeSync-Pro-Extension)*
