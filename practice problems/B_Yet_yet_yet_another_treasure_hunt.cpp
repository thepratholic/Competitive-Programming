#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'

void solve() {
    int n;
    cin >> n;

    string s;
    cin >> s;

    set<char> st;
    int ans = 0;
    for (int i = 0; i < n; i++) {
        if (st.find(s[i]) == st.end()) {
            st.insert(s[i]);
            ans += 2;
        } else {
            ans++;
        }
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
    cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}