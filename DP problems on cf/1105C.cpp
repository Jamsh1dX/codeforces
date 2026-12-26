#include <bits/stdc++.h>
using namespace std; 
#define int long long
const int N = 1e6;
const int mod = 1e9 + 7;
array<int , N + 1> f;
array<int , N + 1> g;
int binpow(int a,int b) {
    int res=1;
    while(b){
        if(b&1)res=res*a%mod; a=a*a%mod; b>>=1;
    }
    return res;
}
void init() {
    f[0] = 1;
    for (int i = 1; i <= N; i++) f[i] = f[i - 1] * i % mod;
    g[N] = binpow(f[N], mod - 2);
    for (int i = N; i >= 1; i--) g[i - 1] = g[i] * i % mod;
}
int C (int n,int k){
    if(k < 0 or k > n) return -1;
    return f[n]*g[k]%mod*g[n-k]%mod;
}
const int INF = 1e18;
main(){
    cin.tie(0)->sync_with_stdio(false);
    init();
    int n,l,r; cin>>n>>l>>r;
    int sz = r-l+1;
    vector<int> cnt(3 , sz/3);
    for(int i=0;i<sz%3;i++){
        cnt[(l + i) % 3] ++;
    }

    vector<array<int, 3>> dp(n + 1);
    dp[0][0] = 1;
    for(int i = 1; i <= n; i++){
        for(int j = 0; j < 3; j++){
            for(int _ = 0; _ < 3; _++){
                dp[i][(j + _) % 3] += dp[i - 1][j] * cnt[_];
                dp[i][(j + _) % 3] %= mod;
            }
        }
    }

    cout << dp[n][0];
}
