#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'

void solve() {
    int n, m, k;
    cin >> n >> m >> k;

    vector<int> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];

    multiset<int> b;
    for (int i = 0; i < m; i++) {
        int x;
        cin >> x;
        b.insert(x);
    }

    sort(a.begin(), a.end());

    int ans = 0;

    for (int i = 0; i < n; i++) {
        int x = a[i];
        auto it = b.lower_bound(x - k);

        if (it != b.end() && *it <= x + k) {
            ans++;
            b.erase(it);
        }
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
    // cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}