# DECMEX

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Decreasing Max (Easy)

 **This is the easy version of the problem. Here, $N \le 500$.** 

You are given an array $A$ of $N$ integers.

For each $i = N, N - 1, \ldots, 1$,  **in this order**, you perform the following operation:

- Choose an integer $K$ such that $1 \leq K \leq N - i + 1$.
- Replace $A_i$ with $\max(A_i, A_{i+1}, \ldots, A_{i+K-1})$.

Find the number of different arrays $A$ that can be obtained at the end. Since the answer can be large, output it modulo $998244353$.

### Input Format
- The first line of input will contain a single integer $T$, denoting the number of test cases.
- Each test case consists of two lines of input. The first line of each test case contains a single integer $N$ — the length of the array. The second line contains $N$ space-separated integers $A_1, A_2, \ldots, A_N$.
### Output Format

For each test case, output on a new line the number of different arrays that can be obtained at the end, modulo $998244353$.

### Constraints
- $1 \leq T \leq 250$
- $2 \leq N \leq 500$
- $1 \leq A_i \leq N$
- The sum of $N$ over all test cases does not exceed $500$.
### Sample 1:
Input
Output

```
3
3
1 2 3
3
3 1 2
4
2 2 3 1

```

```
5
2
4

```

### Explanation:

 **Test case $1$:**  $A_3$ stays $3$, and $A_2$ becomes $2$ or $3$. When $A_1$ is processed, $A_2$ already holds its new value:

- if $A_2 = 2$, then $A_1$ can become $1$, $2$ or $3$;
- if $A_2 = 3$, then $A_1$ can become $1$ or $3$.

So the possible arrays are $[1, 2, 3]$, $[2, 2, 3]$, $[3, 2, 3]$, $[1, 3, 3]$ and $[3, 3, 3]$.

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-09T16:16:54.016Z  

```c_cpp
#include<bits/stdc++.h>
using namespace std;
const int MOD = 998244353;
void solve() {
    int n;
    cin >> n;
    vector<int> a(n + 1);
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }
    vector<vector<int>> f(n + 2,vector<int>(n+2, 0));
    vector<vector<int>> u(n + 2,vector<int>(n+2, 0));
    for (int i = 1; i<= n+1; i++) {
        f[i][i-1] = 1;
    }
    for (int l = n; l >= 1; l--) {
        u[l][l-1] = 1;
        int max_val = -1;
        int q1 = l;
        for (int r = l; r <= n; r++) {
            if (a[r] > max_val) {
                max_val = a[r];
                q1 = r;
            }
            long long sum = 0;
            for (int p = l - 1; p < r; p++) {
                sum = (sum + 1LL * u[l][p] * f[p + 1][r - 1]) % MOD;
            }
            u[l][r] = sum;
            f[l][r] =(1LL*u[l][q1]*f[q1+1][r])%MOD;
        }
    }
    cout << f[1][n] << "\n";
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

[View on CodeChef](https://www.codechef.com/problems/DECMEX)