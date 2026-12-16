#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        long long k;
        cin >> n >> k;

        vector<long long> p(n);
        for (int i = 0; i < n; i++) cin >> p[i];

        vector<long long> people(n);
        bool possible = true;

        for (int i = 0; i < n; i++) {
            int prev = (i - 1 + n) % n;

            people[i] = k - (p[i] - p[prev]);
            if (people[i] < 1) {
                possible = false;
                break;
            }
        }

        if (!possible) {
            cout << -1 << endl;
            continue;
        }

        for (int i = 0; i < n; i++) {
            cout << people[i] << " ";
        }
        cout << endl;
    }

    return 0;
}