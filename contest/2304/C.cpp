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
#define endlqolibketganaqlipast '\n'

void JamshidX();
const int INF = 1e18;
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
    int n , S;
    cin >> n >> S;
    if (S < n * (n + 1) >> 1) {
        return cout << -1 << endl , void ();
    }
    int e = S - (n * (n + 1) >> 1);
    int f = e / n;
    for (int i = 1; i <= n; ++i) {
        int x = i + f;
        if (i > n - (e % n)) x++;
        cout << x << ' ';
    }
    cout << endlqolibketganaqlipast;
}
