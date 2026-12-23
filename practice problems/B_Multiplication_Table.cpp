#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'

void solve() {
    int n;
    cin >> n;

    vector<vector<int>> mat(n, vector<int>(n));
    for (auto &row : mat) {
        for (auto &x : row) cin >> x;
    }

    int a1 = sqrtl(mat[0][1] * mat[0][2] / mat[1][2]);

    cout << a1 << " ";

    for (int i = 1; i < n; i++) {
        cout << mat[0][i] / a1 << " ";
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