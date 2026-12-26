#include <bits/stdc++.h>
using namespace std; 
const int mod = 1e9 + 7;
#define int long long
main(){
    cin.tie(0)->sync_with_stdio(false);
    int n; cin >> n;
    vector<int> a(n);
    for(auto & i : a) cin >> i;
    int mx = *max_element(a.begin() , a.end());
    vector<int> cnt(mx + 1);
    for(int i : a) cnt[i]++;
    vector<array<int , 2>> dp(mx + 1);
    for(int i = 1; i <= mx; i++){
        dp[i][1] = dp[i - 1][0] + i * cnt[i];
        dp[i][0] = max(dp[i - 1][1] , dp[i - 1][0]);
        
    }

    cout << max(dp[mx][0] , dp[mx][1]);
}