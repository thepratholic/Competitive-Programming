#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'

void solve() {
    int n;
    cin >> n;

    vector<int> b(n);
    for (int i = 0; i < n; i++) cin >> b[i];

    int x = 1;
    for (int i = 0; i + 1 < n; i++) {
        int g = __gcd(b[i], b[i + 1]);
        int need = b[i] / g;
        if (need > 1) {
            x = x / __gcd(x, need) * need;
        }
    }
    cout << x << endl;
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