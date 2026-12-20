#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'

void solve() {
    int n, q;
    cin >> n >> q;

    vector<int> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];

    vector<int> pm(n), ps(n);
    pm[0] = a[0];
    ps[0] = a[0];

    for (int i = 1; i < n; i++) {
        pm[i] = max(pm[i - 1], a[i]);
        ps[i] = ps[i - 1] + a[i];
    }

    while (q--) {
        int k;
        cin >> k;

        int idx = upper_bound(pm.begin(), pm.end(), k) - pm.begin();
        if (idx == 0) cout << 0 << " ";
        else cout << ps[idx - 1] << " ";
    }

    cout << endl;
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