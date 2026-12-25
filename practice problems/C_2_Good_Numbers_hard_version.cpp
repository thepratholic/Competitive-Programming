#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'

int f(int k) { // log k
    int res = 0;
    int p = 1;

    while (k > 0) {
        if (k & 1) res += p;
        k >>= 1;
        if (k) p *= 3;
    }

    return res;
}

void solve() {
    int n; cin >> n;

    int low = 1;
    int high = 1LL << 38;
    int ans = -1;

    while (low <= high) { // log (2 ^ 38)
        int mid = (low + high) >> 1;

        int val = f(mid);

        if (val >= n) {
            ans = val;
            high = mid - 1;
        }

        else low = mid + 1;
    }

    cout << ans << endl;
}
// TC : O(log(2^38) * log(2^38))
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