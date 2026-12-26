/*
Author : JamshidX | Jamshid Rustamov
*/
#include <bits/stdc++.h>
using namespace std; 
#define all(x) x.begin(), x.end()
#define rall(x) x.rbegin(), x.rend()
const int mod = 1e9 + 7;
#define int long long
main(){
    cin.tie(0)->sync_with_stdio(false);
    bitset<100001> dp;
    dp[0] = 1;
    int x , x1 , x2 , x3;
    cin >> x >> x1 >> x2 >> x3;
    dp |= dp << x;
    dp |= dp << x1;
    dp |= dp << x2;
    dp |= dp << x3;
    if((x + x1 + x2 + x3) & 1){
        puts("NO");
        return 0;
    }

    if(dp[(x + x1 + x2 + x3) >> 1]){
        puts("YES");
    } else {
        puts("NO");
    }
    
}