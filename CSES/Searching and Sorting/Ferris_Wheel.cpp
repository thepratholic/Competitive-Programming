#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'

void solve() {
    int n, x;
    cin >> n >> x;

    vector<int> weights(n);
    for (int i = 0; i < n; i++) cin >> weights[i];

    sort(weights.begin(), weights.end());

    int low = 1, high = n;
    int ans = n;

    auto check = [&](int mid) {
        int gondola = 0;
        int l = 0, r = n - 1;

        while (l <= r) {
            if (weights[l] + weights[r] <= x) l++;
            r--;                                
            gondola++;

            if (gondola > mid) return false;
        }

        return true;
    };

    while (low <= high) {
        int mid = (low + high) >> 1;

        if (check(mid)) {
            ans = mid;
            high = mid - 1;
        }
        else low = mid + 1;
    }

    cout << ans << endl;
}
// TC : O(n log n)
// SC : O(n)

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();
    return 0;
}