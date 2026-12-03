# B. Minus Two
 
| Field | Value |
|---|---|
| **Contest** | [2259](https://codeforces.com/contest/2259) |
| **Problem** | [2259B — Minus Two](https://codeforces.com/contest/2259/problem/B) |
| **Rating** | 800 |
| **Tags** | math, number theory |
| **Verdict** | ✅ Accepted |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Runtime** | 46 ms |
| **Memory** | 0 KB |

---

| ⏱ Time Limit | 💾 Memory Limit |
|---|---|
| 2 seconds | 256 megabytes |

---

You are given an array `a₁, a₂, …, aₙ`. You may perform the following operation: 

 - **For all** indices `i` ( `1 ≤ i ≤ n` ), set `aᵢ = |aᵢ - 2|`.

Find the maximum possible frequency of any integer in `a` after performing the operation an arbitrary number (possibly zero) of times.

## Input

The first line of each input contains an integer `t` ( `1 ≤ t ≤ 10⁴` ) — the number of test cases.

The first line of each test case contains an integer `n` ( `1 ≤ n ≤ 2 · 10⁵` ) — the length of `a`.

The second line of each test case contains `n` integers `a₁, a₂, …, aₙ` ( `1 ≤ aᵢ ≤ 10⁹` ) — the array `a`.

It is guaranteed that the sum of `n` over all test cases does not exceed `2 · 10⁵`.

## Output

For each test case, output a single integer denoting the maximum possible frequency of any integer in `a` after performing the operation an arbitrary number of times.

## Examples

**Example:**

```
5
2
1 3
4
1 1 1 2
3
6 7 8
4
2 2 2 2
5
1 10 100 1000 100000
```

**Output:**

```
2
3
1
4
3
```

## Note

In the first test case, we can perform the operation once to have `a = [|1 - 2|, |3 - 2|] = [1, 1]`, which means the maximum possible frequency of any integer in `a` is `2`.

In the second test case, the maximum frequency of an integer in `a` is `3`. It can be shown that, no matter how many operations we perform, the maximum possible frequency of an integer in `a` will never exceed `3`.

---

> 🔗 [View on Codeforces](https://codeforces.com/contest/2259/problem/B)

---
*Synced by [CodeSync Pro](https://github.com/Pri8899/CodeSync-Pro-Extension)*
