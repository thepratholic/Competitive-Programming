#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'

void solve() {
    int q;
    cin >> q;


    for (int i = 0; i < q; i++) {
        string s;
        string t;

        cin >> s;
        cin >> t;

        bool found = false;

        for (char ch : s) {
            if (t.find(ch) != string::npos) {
                found = true;
                break;
            }
        }

        if (found) cout << "YES" << endl;
        else cout << "NO" << endl;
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