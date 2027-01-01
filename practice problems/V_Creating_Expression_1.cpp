#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'

bool f(int i, vector<int>& a, int n, int cur_sum, int x) {
    if (i == n) {
        return cur_sum == x;
    }

    bool include = f(i + 1, a, n, cur_sum + a[i], x);

    bool exclude = f(i + 1, a, n, cur_sum - a[i], x);

    return include || exclude;
}

void solve() {
    int n, x;
    cin >> n >> x;

    vector<int> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    bool result = f(1, a, n, a[0], x);

    if (result) {
        cout << "YES" << endl;
    } else {
        cout << "NO" << endl;
    }
}
// TC : O(2^n)
// SC : O(n)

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