#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'

void solve() {
    int n, k;
    cin >> n >> k;

    vector<int> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];
    

    for (int i = 0; i < k; i++) {
        int q;
        cin >> q;

        auto idx = upper_bound(a.begin(), a.end(), q);

        // if (idx == a.end()) cout << 0 << endl;
        cout << idx - a.begin() << endl;
    }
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