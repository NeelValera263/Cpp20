#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n, k, x;
        cin >> n >> k >> x;

        if (x != 1) {
            cout << "YES\n" << n << '\n';
            for (int i = 0; i < n; i++) {
                cout << 1 << (i + 1 == n ? '\n' : ' ');
            }
        } else if (k == 1 || (k == 2 && n % 2 == 1)) {
            cout << "NO\n";
        } else {
            int m = n / 2;
            cout << "YES\n" << m << '\n';
            cout << (n % 2 == 1 ? 3 : 2);
            for (int i = 1; i < m; i++) {
                cout << " 2";
            }
            cout << '\n';
        }
    }
    return 0;
}
