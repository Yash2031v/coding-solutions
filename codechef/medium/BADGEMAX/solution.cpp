#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        int freq[101] = {0}; 

        for (int i = 0; i < n; i++) {
            int x;
            cin >> x;
            freq[x]++;
        }

     
        int unique = 0;
        for (int i = 1; i <= n; i++) {
            if (freq[i] == 1) unique++;
        }

        if (unique >= 2) {
  
            cout << n - unique + 2 << endl;
        } else {

            cout << n << endl;
        }
    }

    return 0;
}