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