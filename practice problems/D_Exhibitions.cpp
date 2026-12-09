#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'

void solve() {
    int n;
    cin >> n;

    map<int, int> mp;
    for (int i = 0; i < n; i++) {
        int a, p;
        cin >> a >> p;
        mp[a] = max(mp[a], p);
    }

    int m;
    cin >> m;
    for (int i = 0; i < m; i++) {
        int a, p;
        cin >> a >> p;
        mp[a] = max(mp[a], p);
    }

    int ans = 0;
    for (auto it : mp) {
        ans += it.second;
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