# B. Koshary II
 
| Field | Value |
|---|---|
| **Contest** | [2294](https://codeforces.com/contest/2294) |
| **Problem** | [2294B — Koshary II](https://codeforces.com/contest/2294/problem/B) |
| **Rating** | Gym/Unrated |
| **Tags** | constructive algorithms, math |
| **Verdict** | ✅ Accepted |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Runtime** | 31 ms |
| **Memory** | 0 KB |

---

| ⏱ Time Limit | 💾 Memory Limit |
|---|---|
| 1.5 seconds | 256 megabytes |

---

Yousef starts at coordinate `0` on an infinite number line. There is a plate of Koshary at the coordinate `x`. Yousef wants to reach this plate using **exactly** `k` jumps.

In each jump `i` ( `1 ≤ i ≤ k` ), Yousef chooses a step length `dᵢ ∈ {1, 2, 3}` and moves from his current coordinate `p` to `p + dᵢ`. However, Yousef cannot use the same step length in two consecutive jumps; formally, `dᵢ ≠ dᵢ₊₁` must hold for all `1 ≤ i ≤ k - 1`.

Given `x` and `k`, determine whether there exists a valid sequence of jumps of `k` jumps `d₁, d₂, …, dₖ` such that Yousef can reach the plate of Koshary at the coordinate `x`.

## Input

Each test contains multiple test cases. The first line contains the number of test cases `t` ( `1 ≤ t ≤ 10⁴` ). The description of the test cases follows.

The only line of each test case contains two integers `x` and `k` ( `1 ≤ x, k ≤ 10⁹` ) — the target coordinate and the required number of jumps.

## Output

For each test case, output "`YES`" if Yousef can reach the plate of Koshary while satisfying the conditions, and "`NO`" otherwise.

You can output the answer in any case (upper or lower). For example, the strings "`yEs`", "`yes`", "`Yes`", and "`YES`" will be recognized as positive responses.

## Examples

**Example:**

```
9
3 1
2 2
6 3
7 3
9 3
6 4
12 5
13 5
10 8
```

**Output:**

```
YES
NO
YES
YES
NO
YES
YES
YES
NO
```

## Note

In the first test case, Yousef can reach `x = 3` in `k = 1` jump by choosing `d₁ = 3` ( `0 +3 3` ).

In the second test case, it is impossible for Yousef to reach `x = 2` in `k = 2` jumps without using the same step length twice in a row.

In the third test case, one valid sequence of `k = 3` jumps to reach `x = 6` is `d = [1, 2, 3]` ( `0 +1 1 +2 3 +3 6` ).

In the fourth test case, one valid sequence of `k = 3` jumps to reach `x = 7` is `d = [2, 3, 2]` ( `0 +2 2 +3 5 +2 7` ). Notice that `d₁ = d₃ = 2` is allowed because those jumps are not consecutive.

---

> 🔗 [View on Codeforces](https://codeforces.com/contest/2294/problem/B)

---
*Synced by [CodeSync Pro](https://github.com/Pri8899/CodeSync-Pro-Extension)*
