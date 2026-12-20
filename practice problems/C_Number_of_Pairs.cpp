#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'

void solve() {
    int n, l, r;
    cin >> n >> l >> r;

    vector<int> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];

    sort(a.begin(), a.end());

    int ans = 0;

    for (int i = 0; i < n; i++) {
        auto lo = lower_bound(a.begin() + i + 1, a.end(), l - a[i]);
        auto hi = upper_bound(a.begin() + i + 1, a.end(), r - a[i]);
        ans += hi - lo;
    }

    cout << ans << endl;


}
// TC : 
// SC : 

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