#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'

void solve() {
    int n{};
    cin >> n;

    vector<pair<int, int>> events;
    for (int i = 0; i < n; i++) {
        int a{}, b{};
        cin >> a >> b;

        events.push_back({a, 1});
        events.push_back({b, -1});
    }

    int ans = 0;
    int pref = 0;

    sort(events.begin(), events.end());
    for (auto [time, change] : events) {
        pref += change;

        ans = max(ans, pref);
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