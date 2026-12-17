#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'

void solve() {
    int n; cin >> n;
    vector<int> a(n);

    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    vector<bool> can(n + 1, false);
    for (int l = 0; l < n; l++) {
        int sum = a[l];
        for (int r = l + 1; r < n; r++) {
            sum += a[r];
            if (sum <= n) {
                can[sum] = true;
            }

            else break;
        }
    }

    int ans = 0;
    for (int i = 0; i < n; i++) {
        if (can[a[i]]) {
            ans++;
        }
    }

    cout << ans << endl;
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