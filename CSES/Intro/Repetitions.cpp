#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'

void solve() {
    string s; cin >> s;
    int max_count = 1;

    int cur = 1;
    int n = s.size();
    for (int i = 1; i < n; i++) {
        if (s[i] == s[i - 1]) {
            cur++;
            max_count = max(max_count, cur);
        } else {
            cur = 1;
        }
    }

    cout << max_count << endl;
}
// TC : O(n)
// SC : O(1)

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