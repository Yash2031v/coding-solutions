# MAXIMAOP

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Maxima Operation

For an array $A$ and an integer $K$, consider the following process:

- While $A$ is not empty and $K \lt \max(A)$: set $K := \max(A) - K$, and then delete one occurrence of $\max(A)$ from $A$.

You are given an array $A$ of $N$ positive integers and $Q$ queries. In the $i$-th query you are given an integer $K_i$: run the process on a fresh copy of $A$ starting with $K = K_i$, and find how many elements get deleted.

The queries are independent: every query starts from the original array $A$.

### Input Format
- The first line of input will contain a single integer $T$, denoting the number of test cases.
- Each test case consists of three lines of input. The first line of each test case contains two space-separated integers $N$ and $Q$ — the length of the array and the number of queries. The second line contains $N$ space-separated integers $A_1, A_2, \ldots, A_N$. The third line contains $Q$ space-separated integers $K_1, K_2, \ldots, K_Q$.
### Output Format

For each test case, output on a new line $Q$ space-separated integers: the $i$-th of them should be the number of elements deleted when the process starts with $K = K_i$.

### Constraints
- $1 \leq T \leq 10^4$
- $2 \leq N \leq 2 \cdot 10^5$
- $1 \leq Q \leq 2 \cdot 10^5$
- $1 \leq A_i \leq 10^9$
- $1 \leq K_i \leq 10^9$
- The sum of $N$ over all test cases does not exceed $2 \cdot 10^5$.
- The sum of $Q$ over all test cases does not exceed $2 \cdot 10^5$.
### Sample 1:
Input
Output

```
2
4 5
2 6 3 5
1 2 3 4 7
3 4
4 4 4
1 2 3 4
```

```
1 3 4 2 0
3 3 3 0
```

### Explanation:

 **Test case $1$:** 

- $K = 1$: $1 \lt 6$, so $K$ becomes $6 - 1 = 5$ and $6$ is deleted, leaving $[2, 3, 5]$. Now $K = 5$ is not less than $5$, so the process stops after $1$ deletion.
- $K = 3$: $K$ goes $3 \to 6 - 3 = 3 \to 5 - 3 = 2 \to 3 - 2 = 1 \to 2 - 1 = 1$ while $6, 5, 3, 2$ are deleted. The array becomes empty, so all $4$ elements are deleted.
- $K = 7$: $K$ is not less than $\max(A) = 6$, so nothing is deleted.

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-09T15:53:14.951Z  

```c_cpp
#include <bits/stdc++.h>
using namespace std;

const long long INF = 4e18;

void solve() {
    int n, q;
    cin >> n >> q;
    
    vector<long long> b(n + 1);
    for (int i = 1; i <= n; i++) {
        cin >> b[i];
    }
    
    sort(b.begin() + 1, b.end(), greater<long long>());
    
    vector<long long> L(n + 1), R(n + 1);
    long long curL = -INF, curR = INF;
    
    for (int i = 1; i <= n; i++) {
        // Current K_{i-1} ranges over (0, curR - curL) for i > 1, or (-INF, INF) for i = 1
        if (i == 1) {
            curR = b[1];
        } else if (curR - curL > b[i]) {
            if (i % 2 == 1) {
                curR = curL + b[i];
            } else {
                curL = curR - b[i];
            }
        }
        L[i] = curL;
        R[i] = curR;
    }
    
    for (int j = 0; j < q; j++) {
        long long k;
        cin >> k;
        
        int lo = 1, hi = n, ans = 0;
        while (lo <= hi) {
            int mid = lo + (hi - lo) / 2;
            if (L[mid] < k && k < R[mid]) {
                ans = mid;
                lo = mid + 1;
            } else {
                hi = mid - 1;
            }
        }
        cout << ans << (j + 1 == q ? "" : " ");
    }
    cout << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/MAXIMAOP)