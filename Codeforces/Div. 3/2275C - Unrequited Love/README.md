# C. Unrequited Love
 
| Field | Value |
|---|---|
| **Contest** | [2275](https://codeforces.com/contest/2275) |
| **Problem** | [2275C — Unrequited Love](https://codeforces.com/contest/2275/problem/C) |
| **Rating** | 1000 |
| **Tags** | brute force, data structures |
| **Verdict** | ✅ Accepted |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Runtime** | 93 ms |
| **Memory** | 3900 KB |

---

| ⏱ Time Limit | 💾 Memory Limit |
|---|---|
| 2 seconds | 256 megabytes |

---

K1o0n reached the stage where, for complete happiness, he only lacked a musical instrument, and bought a synthesizer second-hand. The instrument has `n` keys, giving `a₁, a₂, …, aₙ` *units of audience love*.

Playing one note at a time is boring, so K1o0n learned a single technique — *a triad*: three keys with one key between each pair, pressed simultaneously. A triad starting at `x` ( `1 ≤ x ≤ n - 4` ) is the keys `x`, `x+2`, and `x+4`, which brings `aₓ + aₓ₊₂ - aₓ₊₄` units of audience love.

The keys are old, and each can withstand exactly one press. Therefore, K1o0n wants to choose exactly two different triads that **do not** share any keys. In addition, he wants both triads to bring the **same** amount of audience love.

Count the number of ways to choose two such triads.

## Input

The first line contains an integer `t` ( `1 ≤ t ≤ 10⁴` ) — the number of testcases.

The first line of each testcase contains an integer `n` ( `6 ≤ n ≤ 2 · 10⁵` ) — the number of keys.

The second line of each testcase contains `n` integers `aᵢ` ( `-10⁴ ≤ aᵢ ≤ 10⁴` ) — the units of audience love.

It is guaranteed that the sum of `n` over all testcases does not exceed `2 · 10⁵`.

## Output

For each testcase, output one integer — the number of unordered pairs of disjoint triads with equal audience love values.

Note that the answer may not fit into a 32-bit type. Use a 64-bit type (`long long` in C++, `long` in Java).

## Examples

**Example:**

```
3
6
5 1 4 2 2 -4
7
0 0 0 0 0 0 0
12
-4 3 0 -4 -4 -1 -4 1 -3 -2 -2 -1
```

**Output:**

```
1
2
5
```

## Note

In the first testcase, such a pair is unique: `x = 1`, `y = 2`: `5 + 4 - 2 = 1 + 2 - (-4)`.

In the second testcase, there are two such pairs: `x = 1`, `y = 2` and `x = 3`, `y = 2`, and each triad brings `0` units of audience love.

---

> 🔗 [View on Codeforces](https://codeforces.com/contest/2275/problem/C)

---
*Synced by [CodeSync Pro](https://github.com/Pri8899/CodeSync-Pro-Extension)*
