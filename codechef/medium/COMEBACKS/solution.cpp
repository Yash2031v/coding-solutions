#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        vector<int> a(n);
        for (int i = 0; i < n; i++) cin >> a[i];

        bool heard[101] = {false}; 
        int comebacks = 0;

        for (int i = 0; i < n; i++) {
    
            if (i > 0 && a[i] != a[i - 1] && heard[a[i]]) {
                comebacks++;
            }

            heard[a[i]] = true;
        }

        cout << comebacks << endl;
    }

    return 0;
}