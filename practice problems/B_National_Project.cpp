#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'

void solve() {
    int n, g, b;
    cin >> n >> g >> b;


    int need = (n + 1) / 2;
    int full = (need - 1) / g;
    int rem = need - full * g;
    int days = full * (g + b) + rem;

    cout << max(n, days) << endl;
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