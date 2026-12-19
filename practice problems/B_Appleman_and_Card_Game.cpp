#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'

struct cmp {
    bool operator() (pair<char, int> a, pair<char, int> b) {
        return a.second > b.second;
    }
};

void solve() {
    int n, k;
    cin >> n >> k;

    string s; cin >> s;

    unordered_map<char, int> f;
    for (char c : s) f[c]++;

    vector<pair<char, int>> v;

    for (auto &p : f) {
        v.push_back({p.first, p.second});
    }

    sort(v.begin(), v.end(), cmp());

    int ans = 0;
    int i = 0;
    while (i < v.size() && k > 0) {
        int take = min(k, v[i].second);

        ans += take * take;
        k -= take;
        i++;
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