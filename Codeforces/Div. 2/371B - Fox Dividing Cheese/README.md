# B. Fox Dividing Cheese
 
| Field | Value |
|---|---|
| **Contest** | [371](https://codeforces.com/contest/371) |
| **Problem** | [371B — Fox Dividing Cheese](https://codeforces.com/contest/371/problem/B) |
| **Rating** | 1300 |
| **Tags** | math, number theory |
| **Verdict** | ✅ Accepted |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Runtime** | 46 ms |
| **Memory** | 0 KB |

---

| ⏱ Time Limit | 💾 Memory Limit |
|---|---|
| 1 second | 256 megabytes |

---

Two little greedy bears have found two pieces of cheese in the forest of weight `a` and `b` grams, correspondingly. The bears are so greedy that they are ready to fight for the larger piece. That's where the fox comes in and starts the dialog: "Little bears, wait a little, I want to make your pieces equal" "Come off it fox, how are you going to do that?", the curious bears asked. "It's easy", said the fox. "If the mass of a certain piece is divisible by two, then I can eat exactly a half of the piece. If the mass of a certain piece is divisible by three, then I can eat exactly two-thirds, and if the mass is divisible by five, then I can eat four-fifths. I'll eat a little here and there and make the pieces equal". 

The little bears realize that the fox's proposal contains a catch. But at the same time they realize that they can not make the two pieces equal themselves. So they agreed to her proposal, but on one condition: the fox should make the pieces equal as quickly as possible. Find the minimum number of operations the fox needs to make pieces equal.

## Input

The first line contains two space-separated integers `a` and `b` ( `1 ≤ a, b ≤ 10⁹` ).

## Output

If the fox is lying to the little bears and it is impossible to make the pieces equal, print `-1`. Otherwise, print the required minimum number of operations. If the pieces of the cheese are initially equal, the required number is 0.

## Examples

**Example 1:**

```
15 20
```

**Output 1:**

```
3
```

**Example 2:**

```
14 8
```

**Output 2:**

```
-1
```

**Example 3:**

```
6 6
```

**Output 3:**

```
0
```

---

> 🔗 [View on Codeforces](https://codeforces.com/contest/371/problem/B)

---
*Synced by [CodeSync Pro](https://github.com/Pri8899/CodeSync-Pro-Extension)*
