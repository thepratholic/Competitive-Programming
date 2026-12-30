#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'

void solve() {
    int n, m;
    cin >> n >> m;

    multiset<int> prices;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        prices.insert(x);
    }

    vector<int> customers(m);
    for (int i = 0; i < m; i++) cin >> customers[i];

    vector<int> ans;

    for (int p : customers) {
        auto idx = prices.upper_bound(p);

        if (idx == prices.begin()) {
            ans.push_back(-1);
            continue;
        }

        --idx;
        ans.push_back(*idx);
        prices.erase(idx);
    }

    for (auto &v : ans) cout << v << endl;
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