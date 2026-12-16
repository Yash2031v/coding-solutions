#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        long long s;
        cin >> n >> s;

        vector<long long> d(n), a(n);
        for (int i = 0; i < n; i++) cin >> d[i];
        for (int i = 0; i < n; i++) cin >> a[i];

        long long fast = 0;   
        bool possible = true;

        for (int i = 0; i < n; i++) {
            if (a[i] > 3 * d[i]) {
                possible = false;
                break;
            }

        
            long long extra = a[i] - d[i];
            if (extra > 0) {

                fast = max(fast, (extra + 1) / 2);
            }
        }

        if (possible)
            cout << s + 4 * fast << endl;
        else
            cout << -1 << endl;
    }

    return 0;
}