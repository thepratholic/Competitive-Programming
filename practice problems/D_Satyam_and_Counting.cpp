#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'

void solve() {
    int n;
    cin >> n;
    vector<array<int, 2>> has(n + 1, {0, 0});
    for (int i = 0; i < n; i++) {
        int x, y;
        cin >> x >> y;
        has[x][y] = 1;
    }

    int ans = 0;
    for (int x = 0; x <= n; x++) {
        // Type 1: vertical side
        if (has[x][0] && has[x][1]) ans += n - 2;

        // Type 2: apex at x, other two at x-1 and x+1
        if (x > 0 && x < n) {
            for (int y = 0; y < 2; y++) {
                if (has[x][y] && has[x - 1][1 - y] && has[x + 1][1 - y]) ans++;
            }
        }
    }
    cout << ans << endl;
}
// TC : O(n) per test case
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