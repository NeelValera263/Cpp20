#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        long long mn = 1000000000;

        vector<long long> a(n),d(n-1);
        for (int i=0;i<n;i++) {
            cin >> a[i];
        }

        for (int i=0;i<n-1;i++) {
            d[i]=a[i+1]-a[i];
            if (mn>d[i]) {
                mn = d[i];
            }
        }

        if (is_sorted(a.begin(),a.end())) {
                cout << (mn/2) + 1 << '\n';
        } else {
            cout << 0 << '\n';
        }
    }
    return 0;
}



// #include <bits/stdc++.h>
// using namespace std;

// int main() {
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);

//     int t;
//     cin >> t;
//     while (t--) {
//         int n;
//         cin >> n;

//         long long prev;
//         cin >> prev;

//         long long mn = LLONG_MAX;
//         for (int i = 1; i < n; i++) {
//             long long curr;
//             cin >> curr;
//             mn = min(mn, curr - prev);
//             prev = curr;
//         }

//         if (mn < 0) {
//             cout << 0 << '\n';
//         } else {
//             cout << (mn / 2) + 1 << '\n';
//         }
//     }
//     return 0;
// }