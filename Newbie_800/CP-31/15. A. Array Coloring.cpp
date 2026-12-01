#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int c=0,n;
        cin >> n;
        vector<int> a(n);

        for (int i=0;i<n;i++) {
            cin >> a[i];
            if (a[i]%2!=0) {
                c++;
            }
        }

        if (c%2==0) {
            cout << "yes\n";
        } else {
            cout << "no\n";
        }
        
    }
    return 0;
}


// #include <bits/stdc++.h>
// using namespace std;
//
// int main() {
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);
//
//     int t;
//     cin >> t;
//     while (t--) {
//         int n;
//         cin >> n;
//
//         int odd_count = 0;
//         for (int i = 0; i < n; i++) {
//             int x;
//             cin >> x;
//             if (x & 1) odd_count++; // Or: parity ^= (x & 1);
//         }
//
//         cout << (odd_count % 2 == 0 ? "YES\n" : "NO\n");
//     }
//     return 0;
// }