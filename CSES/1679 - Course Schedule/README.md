# 1679. Course Schedule

| Field | Value |
|---|---|
| **Platform** | 🟦 CSES |
| **Problem** | [1679 — Course Schedule](https://cses.fi/problemset/task/1679) |
| **Category** | Graph Algorithms |
| **Verdict** | ✅ Accepted |
| **Language** | C++ (C++23) |
| **Runtime** | 2026-12-30 23:29:56 +0200 |
| **Submission** | [View Submission](https://cses.fi/problemset/result/19741372/) |

---

| ⏱ Time Limit | 💾 Memory Limit |
|---|---|
| 1.00 s | 512 MB |

---

## Problem Statement

You have to complete $n$ courses. There are $m$ requirements of the form "course $a$ has to be completed before course $b$". Your task is to find an order in which you can complete the courses.

## Input

The first input line has two integers $n$ and $m$: the number of courses and requirements. The courses are numbered $1,2,…,n$.

After this, there are $m$ lines describing the requirements. Each line has two integers $a$ and $b$: course $a$ has to be completed before course $b$.

## Output

Print an order in which you can complete the courses. You can print any valid order that includes all the courses.

If there are no solutions, print "IMPOSSIBLE".

## Constraints

- $1 ≤ n ≤ 10⁵$
- $1 ≤ m ≤ 2 · 10⁵$
- $1 ≤ a,b ≤ n$

## Examples

**Example:**

**Input:**
```
5 3
1 2
3 1
4 5
```

**Output:**
```
3 4 1 5 2
```

---

> 🔗 [View on CSES](https://cses.fi/problemset/task/1679)

---
*Synced by [CodeSync Pro](https://github.com/Pri8899/CodeSync-Pro-Extension)*
