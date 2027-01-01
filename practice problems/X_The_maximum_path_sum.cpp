#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'

void f(int i, int j, int n, int m, vector<vector<int>>& grid, int cur_sum, int& max_sum) {
    if (i >= n || j >= m) {
        return;
    }

    cur_sum += grid[i][j];

    if (i == n - 1 && j == m - 1) {
        max_sum = max(max_sum, cur_sum);
        return;
    }

    f(i + 1, j, n, m, grid, cur_sum, max_sum);
    f(i, j + 1, n, m, grid, cur_sum, max_sum);
}

void solve() {
    int n, m;
    cin >> n >> m;

    vector<vector<int>> grid(n, vector<int>(m));
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> grid[i][j];
        }
    }

    int max_sum = LLONG_MIN;
    f(0, 0, n, m, grid, 0, max_sum);
    cout << max_sum << endl;
}
// TC : O(2 ^(n + m))
// SC : O(n + m)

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