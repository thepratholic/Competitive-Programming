#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'

void solve() {
    int n;
    cin >> n;

    vector<int> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];

    int mx = 0, sm = 0;
    for (int i = 0; i < n; i++) {
        mx = max(mx, a[i]);
        sm += a[i];
    }

    int k = max(mx, (sm + n - 2) / (n - 1));

    cout << k * (n - 1) - sm << endl;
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