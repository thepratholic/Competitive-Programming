#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'

void solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int &x : a) cin >> x;

    vector<int> b = a;
    sort(b.begin(), b.end());
    int m = b[0];

    bool ok = true;
    for (int i = 0; i < n; i++) {
        if (a[i] != b[i] && a[i] % m != 0) {
            ok = false;
            break;
        }
    }
    cout << (ok ? "YES" : "NO") << endl;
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