# Small Triangles, Large Triangles

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

You are given $n$ triangles, specifically, their sides $a_i$, $b_i$ and $c_i$. Print them in the same style but sorted by their areas from the smallest one to the largest one. It is guaranteed that all the areas are different.

The best way to calculate a area of a triangle with sides $a$, $b$ and $c$ is Heron's formula:

$S = \sqrt{p \times (p-a) \times (p-b) \times (p-c)}$ where $p={\frac {a+b+c} 2}$.


**Input Format**

The first line of each test file contains a single integer $n$. $n$ lines follow with three space-separated integers, $a_i$, $b_i$ and $c_i$.

**Constraints**

+ $1 \leq n \leq 100$
+ $1 \leq a_i,b_i,c_i \leq 70$
+ $a_i+b_i>c_i$,$a_i+c_i>b_i$ and $b_i+c_i>a_i$

**Output Format**

Print exactly $n$ lines. On each line print $3$ space-separated integers, the $a_i$, $b_i$ and $c_i$ of the corresponding triangle.

## Solution

**Language:** C  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-24T05:05:15.582Z  

```c

void sort_by_area(triangle* tr, int n) {
	for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            double p1 = (tr[j].a + tr[j].b + tr[j].c) / 2.0;
            double area1 = p1 * (p1 - tr[j].a) * (p1 - tr[j].b) * (p1 - tr[j].c);

            double p2 = (tr[j + 1].a + tr[j + 1].b + tr[j + 1].c) / 2.0;
            double area2 = p2 * (p2 - tr[j + 1].a) * (p2 - tr[j + 1].b) * (p2 - tr[j + 1].c);

            if (area1 > area2) {
                triangle temp = tr[j];
                tr[j] = tr[j + 1];
                tr[j + 1] = temp;
            }
        }
    }
}



```

---

[View on HackerRank](https://www.hackerrank.com/challenges/small-triangles-large-triangles/problem)