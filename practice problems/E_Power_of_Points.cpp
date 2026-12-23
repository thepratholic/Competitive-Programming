#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'

void solve() {
    int n; cin >> n;

    vector<int> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];

    vector<int> x = a;
    sort(x.begin(), x.end());

    map<int, int> ans;
    int left = 0;
    int total = accumulate(x.begin(), x.end(), 0LL);

    for (int i = 0; i < n; i++) {
        int s = x[i];
        int right = total - left - s;

        int left_dist = s * i - left;
        int right_dist = right - s * (n - i - 1);

        ans[s] = left_dist + right_dist + n;
        left += s;
    }

    for (auto &v : a) cout << ans[v] << " ";
    cout << endl;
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