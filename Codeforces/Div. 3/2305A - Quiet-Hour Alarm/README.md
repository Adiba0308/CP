# A. Quiet-Hour Alarm
 
| Field | Value |
|---|---|
| **Contest** | [2305](https://codeforces.com/contest/2305) |
| **Problem** | [2305A — Quiet-Hour Alarm](https://codeforces.com/contest/2305/problem/A) |
| **Rating** | Gym/Unrated |
| **Tags** | implementation |
| **Verdict** | ✅ Accepted |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Runtime** | 15 ms |
| **Memory** | 0 KB |

---

| ⏱ Time Limit | 💾 Memory Limit |
|---|---|
| 1 second | 256 megabytes |

---

Tanya sets an alarm so she won't sleep through midnight on New Year's Eve. The first ring is scheduled for minute `a`.

![](https://espresso.codeforces.com/b8a96d482627f434f705bc645377644e63fc1fd3.png) The quiet hour lasts from minute `l` to minute `r`, inclusive. If a ring is scheduled for any of these minutes, it is postponed until minute `r+1`.

Only when the alarm actually rings does it schedule the next ring for exactly `d` minutes later.

Minute numbers keep increasing, even after midnight. At what minute will the alarm ring for the `k` -th time?

## Input

Each test contains multiple test cases. The first line contains the number of test cases `t` ( `1 ≤ t ≤ 10³` ). The description of the test cases follows.

The only line of each test case contains five integers `a`, `d`, `l`, `r`, and `k` ( `0 ≤ a ≤ 1000`, `1 ≤ d ≤ 100`, `0 ≤ l ≤ r ≤ 1000`, `1 ≤ k ≤ 100` ). Here, `a` and `d` are the alarm settings, `l` and `r` are the first and last minutes of the quiet hour, and `k` is the ring number.

## Output

For each test case, print the minute when the alarm rings for the `k` -th time.

## Examples

**Example:**

```
7
2 3 5 8 4
4 2 3 5 3
1 10 3 5 3
0 1 0 0 1
7 2 1 5 2
2 3 1 3 2
0 1 0 1000 1
```

**Output:**

```
15
10
21
1
9
7
1001
```

## Note

In the first test case, the alarm rings at minute `2`. Its next ring is set for minute `5`. This is the first minute of the quiet hour, so the alarm rings at minute `9` instead. Three minutes later it rings again, at minute `12`. The fourth ring is at minute `15`.

In the second test case, the first ring is set for minute `4`, during the quiet hour. The alarm rings at minute `6` instead, then at minutes `8` and `10`.

In the third test case, all three rings fall outside the quiet hour. The alarm rings at minutes `1`, `11`, and `21`.

---

> 🔗 [View on Codeforces](https://codeforces.com/contest/2305/problem/A)

---
*Synced by [CodeSync Pro](https://github.com/Pri8899/CodeSync-Pro-Extension)*
