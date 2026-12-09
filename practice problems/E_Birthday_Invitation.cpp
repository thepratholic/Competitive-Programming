#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'

void solve() {
    string s1, s2;
    getline(cin, s1);
    getline(cin, s2);

    map<char, int> cnt;
    for (char c : s1) {
        if (c != ' ' && c != '\r' && c != '\n') cnt[c]++;
    }
    for (char c : s2) {
        if (c == ' ' || c == '\r' || c == '\n') continue;
        if (--cnt[c] < 0) {
            cout << "NO" << endl;
            return;
        }
    }
    cout << "YES" << endl;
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