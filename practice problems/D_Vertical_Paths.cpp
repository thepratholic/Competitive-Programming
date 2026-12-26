#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'

void solve() {
    int n;
    cin >> n;

    vector<int> p(n + 1);
    vector<char> has(n + 1, 0), used(n + 1, 0);

    for (int i = 1; i <= n; i++) {
        cin >> p[i];
        if (p[i] != i) has[p[i]] = 1;
    }

    vector<vector<int>> paths;
    for (int leaf = 1; leaf <= n; leaf++) {
        if (has[leaf]) continue;

        vector<int> path;
        
        for (int v = leaf; !used[v]; v = p[v]) {
            used[v] = 1;
            path.push_back(v);
        }
        reverse(path.begin(), path.end());
        paths.push_back(move(path));
    }

    cout << paths.size() << '\n';
    for (auto& path : paths) {
        cout << path.size() << '\n';
        for (int v : path) cout << v << ' ';
        cout << '\n';
    }
    cout << '\n';
    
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