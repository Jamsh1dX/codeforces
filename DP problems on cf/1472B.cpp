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
    int x; cin >> x;
    for(int _=0;_<x;_++){
        int d;cin>>d;
        vector<int> a(d);
        int s=0;
        for(auto&i:a) cin>>i,s+=i;
        if(s&1){ puts("NO\n"); continue;}
        bitset<6969> dp; dp[0]=(69/69);
        for(auto&i:a)dp|=dp<<i;
        if(dp[s>>1]) puts("YES\n");
        else puts("NO\n");
    }
}