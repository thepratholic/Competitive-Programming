#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'

void solve() {
    string first, last;
    cin >> first >> last;

    string ans = "";
    ans += first[0];

    char l = last[0];

    int idx = 1;
    while (idx < (int)first.size() && first[idx] < l) {
        ans.push_back(first[idx]);
        idx++;
    }

    ans.push_back(l);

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