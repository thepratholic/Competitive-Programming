#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'

void f(int idx, vector<pair<int, int>>& items, int n, int w, int cur_weight, int cur_value, int& max_value) {
    if (idx == n) {
        max_value = max(max_value, cur_value);
        return;
    }

    f(idx + 1, items, n, w, cur_weight, cur_value, max_value);

    if (cur_weight + items[idx].first <= w) {
        f(idx + 1, items, n, w, cur_weight + items[idx].first, cur_value + items[idx].second, max_value);
    }

}

void solve() {
    int n, w;
    cin >> n >> w;

    vector<pair<int, int>> items(n);

    for (int i = 0; i < n; i++) {
        cin >> items[i].first >> items[i].second;
    }

    int max_value = LLONG_MIN;
    f(0, items, n, w, 0, 0, max_value);

    cout << max_value << endl;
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