#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'

bool check(string &s, string &a, string &b) {
    int n = s.size(), x = a.size(), y = b.size();
    int i = 0;

    while (i + x <= n && s.substr(i, x) != a) i++;
    if (i + x > n) return false;

    int j = i + x;
    while (j + y <= n) {
        if (s.substr(j, y) == b) return true;
        j++;
    }

    return false;
}

void solve() {
    string s, a, b;
    cin >> s >> a >> b;

    bool f = check(s, a, b);
    reverse(s.begin(), s.end());
    bool r = check(s, a, b);

    if (f && r) cout << "both" << endl;
    else if (f) cout << "forward" << endl;
    else if (r) cout << "backward" << endl;
    else cout << "fantasy" << endl;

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