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
    int n , k; cin >> n >> k;
    string x; cin >> x;
    vector<int> pref(n + 1);
    int L = -1;
    for (int i = 0; i < n; i++) {
        pref[i + 1] = pref[i] + (x[i] == 'o');
        if (x[i] == 'l') L = i;
    }
    int ans = 0;
    for (int i = 1; i < n - 1; i++) {
        int need = 0;
        if (x[i] != 'w') need++;
        if (L <= i) need++;
        if (need > k) continue;
        int rem = k - need;
        int cnt = pref[i] + min(i - pref[i], rem);
        if (cnt >= 1) {
            ans = max(ans, cnt + 2);
        }
    }
    return cout << ans << endl , void ();
}
