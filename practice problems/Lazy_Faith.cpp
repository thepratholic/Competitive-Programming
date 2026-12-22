#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'

void solve() {
    int a, b, q;
    cin >> a >> b >> q;

    vector<int> shrines(a), temples(b);

    for (int i = 0; i < a; i++) cin >> shrines[i];
    for (int i = 0; i < b; i++) cin >> temples[i];


    while (q--) {
        int x;
        cin >> x;

        int i = lower_bound(shrines.begin(), shrines.end(), x) - shrines.begin();
        int j = lower_bound(temples.begin(), temples.end(), x) - temples.begin();

        int ans = LLONG_MAX;
        for (int p = i - 1; p <= i; p++) {
            if (p < 0 or p >= a) continue;

            for (int r = j - 1; r <= j; r++) {
                if (r < 0 or r >= b) continue;

                int s = shrines[p], t = temples[r];
                int d = llabs(s - t) + min(llabs(x - s), llabs(x - t));

                ans = min(ans, d);
            }
        }

        cout << ans << endl;
    }
}
// TC : O(a + b + q * (log a + log b))
// SC : O(a + b)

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