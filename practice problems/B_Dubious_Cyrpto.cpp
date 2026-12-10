#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'

void solve() {
    int l, r, m;
    cin >> l >> r >> m;

    int d = r - l;
    for (int a = l; a <= r; a++) {
        int n = m / a;
        int rem = m % a;

        if (n >= 1 && rem <= d) {
            cout << a << " " << l + rem << " " << l << endl;
            return;
        }
        if (rem > 0 && a - rem <= d) {
            cout << a << " " << l << " " << l + (a - rem) << endl;
            return;
        }
    }
}
// TC : O(t * (r - l))
// SC : O(1)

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