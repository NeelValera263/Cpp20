#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int t;
    cin >> t;
    while(t--){
        long long m = 1e16;
        int a,b,c,d,countb,counta;
        cin >> a >> b >> c >> d;
        
        if(b>d){
            cout << -1 << '\n';
        } else {

        for(int i=0;i<m;i++){
            if(b==d){
                countb = i;
                break;
            }
            b++;
        }

        int temp = a + countb;

        if(temp<c){
            cout << -1 << '\n';
        } else {
            for(int i=0;i<m;i++){
            if(temp==c){
                counta = i;
                break;
            }
            temp--;
        }
        cout << counta + countb << '\n';
        }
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
//         long long a, b, c, d;
//         cin >> a >> b >> c >> d;

//         if (b > d) {
//             cout << -1 << '\n';
//             continue;
//         }

//         long long up = d - b;
//         long long x_after_up = a + up;

//         if (x_after_up < c) {
//             cout << -1 << '\n';
//         } else {
//             long long left = x_after_up - c;
//             cout << up + left << '\n';
//         }
//     }
//     return 0;
// }