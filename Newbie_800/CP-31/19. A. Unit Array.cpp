#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int t;
    cin >> t;
    while(t--){
        int n,o=0,p1=0,n1=0;
        cin >> n;

        for (int i=0;i<n;i++) {
            int x;
            cin >> x;
            if (x==1){
                p1++;
            } else if (x==-1){
                n1++;
            }
        }
            int s=p1 - n1;
        for (int i=0;i<n;i++){
                if (s<0) {
                    o++;
                    p1 += 1;
                    n1 -= 1;
                    s = p1 - n1;
                } else {
                    break;
                }
            }
        

            if (n1%2==0) {
                cout << o << '\n';
            } else {
                cout << o+1 << '\n';
                break;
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
//         int neg = 0;
//         for (int i = 0; i < n; i++) {
//             int x;
//             cin >> x;
//             if (x == -1) neg++;
//         }
//
//         int ops = max(0, neg - n / 2);
//         neg -= ops;
//         ops += (neg & 1);
//
//         cout << ops << '\n';
//     }
//     return 0;
// }