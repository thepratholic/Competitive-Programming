#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'

void solve() {
    int n, m;
    cin >> n >> m;
    vector<bool> rows(n + 1, false), cols(n + 1, false);

    int rows_count = n, cols_count = n;

    for (int i = 0; i < m; i++) {
        int x, y;
        cin >> x >> y;

        if (!rows[x]) {
            rows[x] = true;
            rows_count--;
        }

        if (!cols[y]) {
            cols[y] = true;
            cols_count--;
        }

        cout << rows_count * cols_count << " ";
    }

    cout << endl;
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