#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'

void solve() {
    int n; cin >> n;

    vector<int> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];

    bool ok = false;
    for (int i = 1; i < n; i++) {
        if (a[i - 1] <= a[i]) {
            ok = true;
            break;
        }
    }

    if (ok) cout << "YES" << endl;
    else cout << "NO" << endl;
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