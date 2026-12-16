# FIGHTLIST

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Final Wishlist

There are $N$ fighters standing in a row. The fighter at position $i$ has strength $P_i$. No two fighters have the same strength.

In each round, you must choose two adjacent fighters to fight. The weaker fighter is eliminated, and the stronger one stays in the row with unchanged strength; the remaining fighters close the gap, keeping their relative order. The tournament ends when only one fighter remains, so the fighter with strength $N$ is always the champion.

The champion has a wishlist of fighters they want to defeat personally, given as a binary array $B$ of length $N$: the fighter initially at position $i$ is on the wishlist if and only if $B_i = 1$.

Find the minimum number of fights the champion must take part in to personally defeat every fighter on the wishlist.

### Input Format
- The first line of input will contain a single integer $T$, denoting the number of test cases.
- Each test case consists of three lines of input.
- The first line of each test case contains a single integer $N$ — the number of fighters.
- The second line contains $N$ space-separated integers $P_1, P_2, \ldots, P_N$ — the strengths of the fighters.
- The third line contains $N$ space-separated integers $B_1, B_2, \ldots, B_N$ — the champion's wishlist.
### Output Format

For each test case, output on a new line the minimum number of fights the champion must take part in.

### Constraints
- $1 \leq T \leq 10^5$
- $1 \leq N \leq 2 \cdot 10^5$
- $P$ is a permutation of the integers from $1$ to $N$.
- $B_i \in \{0,1\}$
- If $P_i=N$, then $B_i=0$.
- The sum of $N$ over all test cases does not exceed $2 \cdot 10^5$.
### Sample 1:
Input
Output
```
3
5
2 1 5 3 4
1 1 0 1 0
5
1 4 2 5 3
0 1 0 0 1
6
6 1 4 2 5 3
0 0 0 1 0 1

```
```
4
2
4

```
### Explanation:

 **Test case 1:** The champion must defeat the fighters with strengths $1$, $2$ and $3$, and it can be shown that the champion takes part in all four fights.

 **Test case 2:** The fighter with strength $4$ defeats the fighters with strengths $1$ and $2$. The champion then defeats the fighters with strengths $4$ and $3$, fulfilling the wishlist in two fights.

## Solution

**Language:** C++  
**Runtime:** 0.06 s  
**Memory:** N/A  
**Submitted:** 2026-12-16T15:44:07.106Z  

```cpp
#include <bits/stdc++.h>
using namespace std;

int solve(vector<int> &p, vector<int> &b, int l, int r) {
    if (l >= r) return 0;   // nobody on this side

    vector<int> wish;
    for (int i = l; i < r; i++) {
        if (b[i] == 1) wish.push_back(i);
    }

    if (wish.empty()) return 1;

    int fights = wish.size();

    for (int i = l; i < wish.front(); i++) {
        if (p[i] > p[wish.front()]) {
            fights++;
            break;
        }
    }

    for (int i = wish.back() + 1; i < r; i++) {
        if (p[i] > p[wish.back()]) {
            fights++;
            break;
        }
    }


    for (int k = 0; k + 1 < (int)wish.size(); k++) {
        int x = wish[k], y = wish[k + 1];
        int first = -1;  
        int last = -1;  

        for (int i = x + 1; i < y; i++) {
            if (p[i] > p[x] && first == -1) first = i;
            if (p[i] > p[y]) last = i;
        }
        if (first != -1 && last != -1 && first <= last) fights++;
    }

    return fights;
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        vector<int> p(n), b(n);
        for (int i = 0; i < n; i++) cin >> p[i];
        for (int i = 0; i < n; i++) cin >> b[i];
        int c = max_element(p.begin(), p.end()) - p.begin();
        cout << solve(p, b, 0, c) + solve(p, b, c + 1, n) << endl;
    }

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/FIGHTLIST)