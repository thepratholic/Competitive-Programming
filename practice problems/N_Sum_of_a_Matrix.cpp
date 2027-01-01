#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'

void f(int i, int j, vector<vector<int>>& A, vector<vector<int>>& B, vector<vector<int>>& ans, int r, int c) {
    if (i == r) {
        for (int x = 0; x < r; x++) {
            for (int y = 0; y < c; y++) {
                cout << ans[x][y] << " ";
            }
            cout << endl;
        }
        return;
    }

    if (j == c) {
        f(i + 1, 0, A, B, ans, r, c);
        return;
    }

    ans[i][j] = A[i][j] + B[i][j];
    f(i, j + 1, A, B, ans, r, c);
    return;
}

void solve() {
    int r, c;
    cin >> r >> c;

    vector<vector<int>> A(r, vector<int>(c));
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            cin >> A[i][j];
        }
    }

    vector<vector<int>> B(r, vector<int>(c));
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            cin >> B[i][j];
        }
    }

    vector<vector<int>> ans(r, vector<int>(c));

    f(0, 0, A, B, ans, r, c);
}
// TC : O(r * c)
// SC : O(r * c)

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