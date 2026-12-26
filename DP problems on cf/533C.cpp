#include <bits/stdc++.h>
using namespace std; 
const int mod = 1e9 + 7;
#define int long long
main(){
    cin.tie(0)->sync_with_stdio(false);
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