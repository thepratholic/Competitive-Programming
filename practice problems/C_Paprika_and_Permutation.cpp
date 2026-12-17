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

    sort(a.begin(), a.end());
    vector<bool> used(n + 1, false);
    vector<int> extra;

    for (int i = 0; i < n; i++) {
        if (a[i] <= n && !used[a[i]]) {
            used[a[i]] = true;
        } else {
            extra.push_back(a[i]);
        }
    }

    vector<int> missing;
    for (int i = 1; i <= n; i++) {
        if (!used[i]) {
            missing.push_back(i);
        }
    }

    bool ok = true;
    for (size_t i = 0; i < extra.size(); i++) {
        if (extra[i] <= 2 * missing[i]) {
            ok = false;
            break;
        }
    }

    cout << (ok ? (int)extra.size() : -1) << endl;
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