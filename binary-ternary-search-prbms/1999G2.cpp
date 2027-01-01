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
int pr(int m, int m2){
    cout << "? " << m << ' ' << m2 << endl;
    int rs;cin>>rs;
    assert(rs != -1); 
    return rs;
}
main(){
    cin.tie(0)->sync_with_stdio(false);
    int t; cin >> t;
    while(t--){
        int l = 2 , r = 998 + 1;
        while(l < r){
            int m1 = l + (r - l) / 3;
            int m2 = l + 2 * (r - l) / 3;
            int rs = pr(m1 , m2);
            if(rs == m1 * m2) l = m2 + 1;
            else if(rs == m1 * (m2 + 1)) l = m1 + 1 , r = m2;
            else r = m1;
        }
        cout << "! " << l << endl;
    }
}
