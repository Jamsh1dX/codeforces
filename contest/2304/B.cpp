// author : JamshidX
#pragma GCC optimize ("Ofast")
#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace std;
using namespace __gnu_pbds;
template <typename T>
using ordered_set = tree<T, null_type, std::less<T>, rb_tree_tag, tree_order_statistics_node_update>;
#define int long long
#define all(x) (x).begin(), (x).end()
#define give push_back
void JamshidX();
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    int _ = 1;
    cin >> _;
    while (_--) {
        JamshidX();
    }
    return 0;
}

void JamshidX() {
    string x; cin >> x;
    reverse(all(x));
    if (x[0] == 'L') {
        return cout << "-1\n" , void();
    }
    int ans = 1;
    for (char d : x) {
        if (d == 'L') {
            ans ++;
        } else {
            ans = 1 + ans * 2;
        }
    }
    return cout << ans << endl , void();
}
