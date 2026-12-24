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
    int n; cin >> n;
    vector<int> a(n);
    for (int & i : a) cin >> i;
    int mx = 0;
    int ind;
    for (int i = 0; i < n; i++) {
        if (a[i] >= mx) {
            mx = a[i];
            ind = i;
        }
    }

    if (ind > 0 && ind < n - 1) {
        cout << max({mx - 2 , a[0] - 1 , a[n - 1] - 1}) << endl;
    } else {
        cout << mx - 1 << endl;
    }
}
