#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'

void solve() {
    int n;
    cin >> n;

    string s;
    cin >> s;

    int ones = count(s.begin(), s.end(), '1');

    if (2 * ones != n) {
        cout << 1 << endl << s << endl;
        return;
    }

    else {
        cout << 2 << endl << s[0] << " " << s.substr(1) << endl;
        return;
    }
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