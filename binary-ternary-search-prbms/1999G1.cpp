/*
    Author : JamshidX
*/
#include <bits/extc++.h>
using namespace std;
#define int long long
#define f first
#define s second
#define all(x) x.begin(), x.end()
#define rall(x) x.rbegin(), x.rend()
#define print(x) cout<<x<<endl
const int INF = 1e18;
const int mod = 1e9 + 7;
int binpow(int n, int p){ 
    if (p == 0) return 1;
    if (p & 1) return n * binpow(n, p - 1) % mod;
    int x = binpow(n, p >> 1); return x * x % mod;
}
int pr(int m){
    cout << "? " << m << ' ' << m << endl;
    int rs;cin>>rs;
    assert(rs != -1); 
    return rs;
}
main(){
    cin.tie(0)->sync_with_stdio(false);
    int t; cin >> t;
    while(t--){
        int l=2,r=999;
        while(l < r){
            int m = (l + r) >> 1;
            int rs = pr(m);
            if(rs == m * m){
                l = m + 1;
            } else {
                r = m;
            }
        }
        cout << "! " << l << endl;
    }
}

/*
x 2 <= x <= 999
999 999
= 998 * 998 
1000
500
250
125
65
35
18
9
5
2
1 rova 10 ta tahminan
*/
 