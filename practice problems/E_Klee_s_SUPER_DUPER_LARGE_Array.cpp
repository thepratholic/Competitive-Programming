#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'

void solve() {
    int n, k;
    cin >> n >> k;

    int total = n * k + n * (n - 1) / 2;

    int low = 0;
    int high = n - 1;

    int ans = LLONG_MAX;

    while (low <= high) {
        int mid = (low + high) >> 1;

        int elements = mid + 1;

        int left = elements * k + elements * (elements - 1) / 2;
        int right = total - left;

        int diff = left - right;

        ans = min(ans, llabs(diff));

        if (diff < 0) low = mid + 1;
        else if (diff > 0) high = mid - 1;
        else break;
    }

    cout << ans << endl;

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