#include <bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--){
        int n,c=1;
        cin >> n;

        vector<int> a(n+2),p(n+2),d(n+2);
        p[0]=0;
        a[0]=1;
        a[n+1]=1;
        for(int i=1;i<n+1;i++){
            cin >> a[i];
            if(a[i]==1){
                p[c]=i;
                c++;
            }
        }
        p[c]=n+1;
        
        for(int i=0;i<c;i++){
            d[i]=p[i+1]-p[i]-1;
        }

        sort(d.begin(),d.end());

        cout << d[n+1] << '\n';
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

//         int cur = 0, best = 0;
//         for (int i = 0; i < n; i++) {
//             int x;
//             cin >> x;
//             if (x == 0) {
//                 cur++;
//                 best = max(best, cur);
//             } else {
//                 cur = 0;
//             }
//         }

//         cout << best << '\n';
//     }
//     return 0;
// }