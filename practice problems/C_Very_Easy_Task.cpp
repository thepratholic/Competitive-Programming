#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'

void solve() {
    int n, x, y;
    cin >> n >> x >> y;

    int low = 0;
    int high = (n - 1) * min(x, y);

    int first = min(x, y);
    int need = n - 1;

    int ans = -1;

    auto check = [&](int t) {
        return t / x + t / y >= need;
    };

    while (low <= high) {
        int mid = (low + high) >> 1;

        if (check(mid)) {
            ans = mid;
            high = mid - 1;
        }

        else low = mid + 1;
    }

    cout << ans + first << endl;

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