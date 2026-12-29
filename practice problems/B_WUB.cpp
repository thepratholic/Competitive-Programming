#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'

void solve() {
    string s;
    cin >> s;

    string ans = "";

    int n = s.size();

    string cur = "";

    for (int i = 0; i < n; i++) {
        if (i + 2 < n && s[i] == 'W' && s[i + 1] == 'U' && s[i + 2] == 'B') {
            if (not cur.empty()) {
                ans += cur;
                ans += " ";
                cur = "";
            }
            i += 2;
        }

        else {
            cur += s[i];
        }
    }

    ans += cur;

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