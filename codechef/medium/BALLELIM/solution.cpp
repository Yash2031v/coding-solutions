#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        vector<long long> a(n);
        for (int i = 0; i < n; i++) cin >> a[i];

        string s;
        cin >> s;

        int red = count(s.begin(), s.end(), 'R');
        int blue = n - red;
        char major = (red >= blue) ? 'R' : 'B';
        int d = abs(red - blue);

    
        vector<long long> best(d + 1, -1);
        best[0] = 0;

        int balance = 0;

        for (int i = 0; i < n; i++) {
            if (s[i] == major) {
                balance++;

        
                if (balance >= 1 && balance <= d && best[balance - 1] != -1) {
                    best[balance] = max(best[balance], best[balance - 1] + a[i]);
                }
            } else {
                balance--;
            }
        }

        cout << best[d] << endl;
    }

    return 0;
}