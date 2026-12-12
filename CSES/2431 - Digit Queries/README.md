# 2431. Digit Queries

| Field | Value |
|---|---|
| **Platform** | 🟦 CSES |
| **Problem** | [2431 — Digit Queries](https://cses.fi/problemset/task/2431) |
| **Category** | Introductory Problems |
| **Verdict** | ✅ Accepted |
| **Language** | C++ (C++23) |
| **Runtime** | 2026-12-12 23:44:04 +0200 |
| **Submission** | [View Submission](https://cses.fi/problemset/result/19590203/) |

---

| ⏱ Time Limit | 💾 Memory Limit |
|---|---|
| 1.00 s | 512 MB |

---

## Problem Statement

Consider an infinite string that consists of all positive integers in increasing order:

12345678910111213141516171819202122232425...

Your task is to process $q$ queries of the form: what is the digit at position $k$ in the string?

## Input

The first input line has an integer $q$: the number of queries.

After this, there are $q$ lines that describe the queries. Each line has an integer $k$: a $1$-indexed position in the string.

## Output

For each query, print the corresponding digit.

## Constraints

- $1 ≤ q ≤ 1000$
- $1 ≤ k ≤ 10¹⁸$

## Examples

**Example:**

**Input:**
```
3
7
19
12
```

**Output:**
```
7
4
1
```

---

> 🔗 [View on CSES](https://cses.fi/problemset/task/2431)

---
*Synced by [CodeSync Pro](https://github.com/Pri8899/CodeSync-Pro-Extension)*
