#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'

bool f(string &s, string &t) {
    int n = s.size(), m = t.size();
    int i = 0, j = 0;

    while (i < n && j < m) {
        if (s[i] != t[j]) return false;

        char ch = s[i];
        int a = 0, b = 0;

        while (i < n && s[i] == ch) {
            i++;
            a++;
        }

        while (j < m && t[j] == ch) {
            j++;
            b++;
        }

        if (b < a) return false;
    }

    return i == n and j == m;
}

void solve() {
    int n;
    cin >> n;

    while (n--) {
        string s, t;
        cin >> s >> t;

        if (f(s, t)) cout << "YES" << endl;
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