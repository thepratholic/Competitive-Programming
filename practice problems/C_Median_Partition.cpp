#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'

void solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (auto &x : a) cin >> x;

    vector<int> b = a;
    sort(b.begin(), b.end());
    int m = b[n / 2];

    vector<int> d(n + 1, 0), e(n + 1, 0), dp(n + 1, LLONG_MIN);
    dp[0] = 0;

    for (int i = 1; i <= n; i++) {
        d[i] = d[i - 1] + (a[i - 1] > m) - (a[i - 1] < m);
        e[i] = e[i - 1] + (a[i - 1] == m);

        for (int j = i - 1; j >= 0; j -= 2) {
            if (dp[j] != LLONG_MIN && llabs(d[i] - d[j]) < e[i] - e[j]) {
                dp[i] = max(dp[i], dp[j] + 1);
            }
        }
    }

    cout << dp[n] << endl;
}
// TC : O(n^2)
// SC : O(n)

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int t = 1;
    cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}