#include <bits/stdc++.h>
using namespace std; 
#define all(x) x.begin(), x.end()
#define rall(x) x.rbegin(), x.rend()
const int mod = 1e9 + 7;
#define int long long
main(){
    cin.tie(0)->sync_with_stdio(false);
    int n , k , d; cin >> n >> k >> d;
    vector<int> dp (n + 1) , ndp(n + 1);
    dp[0] = 1;
    ndp[0] = 1;
    for(int i = 1; i <= n; i++){
        for(int _ = 1; _ <= k; _++){
            if(i - _ >= 0){
                dp[i] += (dp[i - _]) % mod;
            }
        }
    }

    for(int i = 1; i <= n; i++){
        for(int _ = 1; _ <= d - 1; _ ++){
            if(i - _ >= 0){
                ndp[i] += (ndp[i - _]) %mod;
            }
        }
    }

    cout << (dp[n] % mod - ndp[n] % mod + mod) % mod;
}