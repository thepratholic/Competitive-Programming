#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'

void solve() {
    int n; cin >> n;

    vector<int> cnt(11, 0), freq(100005, 0);
    int mx = 0, ans = 0;
    for (int i = 1; i <= n; i++) {
        int u;
        cin >> u;
        if (cnt[u] > 0) freq[cnt[u]]--;
        cnt[u]++;
        freq[cnt[u]]++;
        mx = max(mx, cnt[u]);

        bool ok = false;
        if (mx == 1) ok = true;                       
        else if (freq[mx] * mx == i - 1 && freq[1] == 1) ok = true;
        else if (freq[mx] == 1 && freq[mx - 1] * (mx - 1) + mx == i) ok = true;
        if (ok) ans = i;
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
    // cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}