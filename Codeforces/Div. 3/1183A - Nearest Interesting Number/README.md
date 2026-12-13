# A. Nearest Interesting Number
 
| Field | Value |
|---|---|
| **Contest** | [1183](https://codeforces.com/contest/1183) |
| **Problem** | [1183A — Nearest Interesting Number](https://codeforces.com/contest/1183/problem/A) |
| **Rating** | 800 |
| **Tags** | implementation |
| **Verdict** | ✅ Accepted |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Runtime** | 46 ms |
| **Memory** | 0 KB |

---

| ⏱ Time Limit | 💾 Memory Limit |
|---|---|
| 1 second | 256 megabytes |

---

Polycarp knows that if the sum of the digits of a number is divisible by `3`, then the number itself is divisible by `3`. He assumes that the numbers, the sum of the digits of which is divisible by `4`, are also somewhat interesting. Thus, he considers a positive integer `n` interesting if its sum of digits is divisible by `4`.

Help Polycarp find the nearest larger or equal interesting number for the given number `a`. That is, find the interesting number `n` such that `n ≥ a` and `n` is minimal.

## Input

The only line in the input contains an integer `a` ( `1 ≤ a ≤ 1000` ).

## Output

Print the nearest greater or equal interesting number for the given number `a`. In other words, print the interesting number `n` such that `n ≥ a` and `n` is minimal.

## Examples

**Example 1:**

```
432
```

**Output 1:**

```
435
```

**Example 2:**

```
99
```

**Output 2:**

```
103
```

**Example 3:**

```
237
```

**Output 3:**

```
237
```

**Example 4:**

```
42
```

**Output 4:**

```
44
```

---

> 🔗 [View on Codeforces](https://codeforces.com/problemset/problem/1183/A)

---
*Synced by [CodeSync Pro](https://github.com/Pri8899/CodeSync-Pro-Extension)*
