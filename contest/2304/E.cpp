#include <bits/stdc++.h>
using namespace std;
#define int long long
#define all(x) (x).begin(), (x).end()
#define give push_back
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
    int n; cin >> n;
    vector<int> a(n + 1);
    for (int i = 1; i <= n; i++) cin >> a[i];
    vector<array<int , 2>> dp(n + 1);
    for (auto &d : dp) {
        d[0] = d[1] = INF;
    }
    dp[1][0] = 0;
    dp[2][0] = dp[2][1] = abs(a[1] - a[2]);
    for (int i = 3; i <= n; i++) {
        dp[i][0] = min(dp[i - 1][0] + abs(a[i] - a[i - 1]), dp[i - 1][1] + abs(a[i] - a[i - 2]));
        dp[i][1] = min(dp[i - 2][0] + abs(a[i] - a[i - 2]), dp[i - 2][1] + abs(a[i] - a[i - 3])) + abs(a[i] - a[i - 1]);
    }
    cout << min(dp[n][0], dp[n][1]) << '\n';
}
