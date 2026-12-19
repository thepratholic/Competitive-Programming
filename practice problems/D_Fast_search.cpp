#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'

void solve() {
    int n; cin >> n;

    vector<int> a(n);
    for (auto &x : a) cin >> x;
    sort(a.begin(), a.end());

    int k;
    cin >> k;

    for (int i = 0; i < k; i++) {
        int l, r;
        cin >> l >> r;

        int lo = lower_bound(a.begin(), a.end(), l) - a.begin();
        int hi = upper_bound(a.begin(), a.end(), r) - a.begin();

        cout << hi - lo << " ";
    }

    cout << endl;
}
// TC : O(n log n) + (k * (n log n))
// SC : O(n)

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int t = 1;
    // cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}