# 1678. Round Trip II

| Field | Value |
|---|---|
| **Platform** | 🟦 CSES |
| **Problem** | [1678 — Round Trip II](https://cses.fi/problemset/task/1678) |
| **Category** | Graph Algorithms |
| **Verdict** | ✅ Accepted |
| **Language** | C++ (C++23) |
| **Runtime** | 2026-12-31 00:15:42 +0200 |
| **Submission** | [View Submission](https://cses.fi/problemset/result/19741497/) |

---

| ⏱ Time Limit | 💾 Memory Limit |
|---|---|
| 1.00 s | 512 MB |

---

## Problem Statement

Byteland has $n$ cities and $m$ flight connections. Your task is to design a round trip that begins in a city, goes through one or more other cities, and finally returns to the starting city. Every intermediate city on the route has to be distinct.

## Input

The first input line has two integers $n$ and $m$: the number of cities and flights. The cities are numbered $1,2,…,n$.

Then, there are $m$ lines describing the flights. Each line has two integers $a$ and $b$: there is a flight connection from city $a$ to city $b$. All connections are one-way flights from a city to another city.

## Output

First print an integer $k$: the number of cities on the route. Then print $k$ cities in the order they will be visited. You can print any valid solution.

If there are no solutions, print "IMPOSSIBLE".

## Constraints

- $1 ≤ n ≤ 10⁵$
- $1 ≤ m ≤ 2 · 10⁵$
- $1 ≤ a,b ≤ n$

## Examples

**Example:**

**Input:**
```
4 5
1 3
2 1
2 4
3 2
3 4
```

**Output:**
```
4
2 1 3 2
```

---

> 🔗 [View on CSES](https://cses.fi/problemset/task/1678)

---
*Synced by [CodeSync Pro](https://github.com/Pri8899/CodeSync-Pro-Extension)*
