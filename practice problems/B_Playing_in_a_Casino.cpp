#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'

void solve() {
    int n, m;
    cin >> n >> m;

    vector<vector<int>> v(n, vector<int>(m));

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> v[i][j];
        }
    }

    int chips = 0;

    for (int j = 0; j < m; j++) {
        vector<int> col(n);

        for (int i = 0; i < n; i++) {
            col[i] = v[i][j];
        }

        sort(col.begin(), col.end());

        int pref = 0;

        for (int k = 0; k < n; k++) {
            chips += col[k] * k - pref;
            pref += col[k];
        }
    }

    cout << chips << endl;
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