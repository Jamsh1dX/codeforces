#include <bits/stdc++.h>
using namespace std; 
const int mod = 998'244'353;
#define int long long
main(){
    cin.tie(0)->sync_with_stdio(false);
    int n , m , k;
    cin >> n >> m >> k;
    vector<vector<int>> dp(n + 1 , vector<int>(k + 1));
    dp[1][0] = m;
    for(int i = 2; i <= n; i++){
        for(int j = 0; j <= min(i - 1 , k); j++){
            dp[i][j] = dp[i - 1][j]; 
            if(j > 0){
                dp[i][j] += (dp[i - 1][j - 1] * (m - 1)) % mod;
                dp[i][j] %= mod;
            }
        }
    }
    dp[n][k] %= mod;
    cout << dp[n][k];
}