#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'

const int N = 5000;
static short G[N + 1][N + 1];

void precompute() {
    for (int i = 0; i <= N; i++)
        for (int j = 0; j <= i; j++)
            G[i][j] = G[j][i] = (j == 0) ? i : G[j][i % j];
}

void solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    int g = 0, mx = 0;
    for (int &x : a) {
        cin >> x;
        g = G[g][x];
        mx = max(mx, x);
    }

    int c = count(a.begin(), a.end(), g);
    if (c > 0) {
        cout << n - c << endl;
        return;
    }

    vector<int> vals = a;
    sort(vals.begin(), vals.end());
    vals.erase(unique(vals.begin(), vals.end()), vals.end());

    vector<int> dp(mx + 1, INT_MAX);
    for (int x : vals) dp[x] = 1;

    for (int v = mx; v > g; v--) {
        if (dp[v] == INT_MAX) continue;
        for (int x : vals) {
            int w = G[v][x];
            dp[w] = min(dp[w], dp[v] + 1);
        }
    }

    cout << n + dp[g] - 2 << endl;
}
// TC : O(V^2) 
// SC : O(V^2) 

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    precompute();

    int t = 1;
    cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}