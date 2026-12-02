# GCDDUEL

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### GCD Duel

Alice and Bob are given an array $A$ of $N$ positive integers and an integer $K$.
The array elements satisfy $1 \le A_i \le K$.

They take turns, starting with Alice.
On their turn, the current player chooses an integer $x$ satisfying $1 \leq x \leq K$, and every element of the array is replaced at the same time:

$$ A_i \gets \gcd(A_i, x) \quad \text{for every } 1 \leq i \leq N. $$

A move is called  *legal*  only if  **exactly one**  element changes, and that element becomes $1$.

Whoever is unable to make a legal move loses.
Determine the winner if both players play optimally.

### Input Format
- The first line of input will contain a single integer $T$, denoting the number of test cases.
- Each test case consists of two lines of input. The first line of each test case contains two space-separated integers $N$ and $K$ — the length of the array and the maximum allowed value on each turn. The second line contains $N$ space-separated integers $A_1, A_2, \ldots, A_N$.
### Output Format

For each test case, output on a new line `Alice` if Alice wins, and `Bob` otherwise.

Each letter of the output may be printed in either uppercase or lowercase.

### Constraints
- $1 \leq T \leq 10^4$
- $1 \leq N \leq 2000$
- $1 \leq A_i \leq K \leq 10^6$
- The sum of $N^2$ over all test cases does not exceed $2000^2$.
### Sample 1:
Input
Output

```
5
3 10
2 3 1
1 5
4
3 6
2 3 5
3 5
2 3 5
4 100
6 4 5 1

```

```
Bob
Alice
Alice
Bob
Alice

```

### Explanation:

 **Test case 2:**  Alice chooses $x = 1$, which turns $4$ into $1$. Bob then has no legal move.

 **Test case 4:**  Alice has no legal move. For example, turning $5$ into $1$ requires an $x$ that is divisible by both $2$ and $3$ but not by $5$, and the smallest such $x$ is $6 \gt K$.

 **Test case 5:**  Alice chooses $x = 12$, which turns $5$ into $1$ and leaves the other elements unchanged. It can be shown that Bob then has no legal move.

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-02T16:04:42.085Z  

```c_cpp
#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    long long k;
    cin >> n >> k;
    vector<long long> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    vector<bool> blocked(n, false);
    for (int i = 0; i < n; i++) {
        if (a[i] == 1) continue;
        for (int j = i + 1; j < n; j++) {
            if (a[j] == 1) continue;
            if (gcd(a[i], a[j]) > 1) {
                blocked[i] = true;
                blocked[j] = true;
            }
        }
    }
    long long lcm_b = 1;
    vector<long long> good;
    for (int i = 0; i < n; i++) {
        if (a[i] == 1) continue;
        if (blocked[i]) {
            if (lcm_b <= k) {
                long long g = gcd(lcm_b, a[i]);
                if (lcm_b / g > k / a[i]) {
                    lcm_b = k + 1;
                } else {
                    lcm_b = (lcm_b / g) * a[i];
                }
            }
        } else {
            good.push_back(a[i]);
        }
    }
    if(good.empty()||good.size() % 2 ==0||lcm_b>k) {
        cout << "Bob\n";
        return;
    }
    sort(good.begin(), good.end());
    long long prod = lcm_b;
    for (size_t i = 0; i + 1 < good.size(); i++) {
        if (prod > k / good[i]) {
            cout << "Bob\n";
            return;
        }
        prod *= good[i];
    }
    cout << "Alice\n";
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

[View on CodeChef](https://www.codechef.com/problems/GCDDUEL)