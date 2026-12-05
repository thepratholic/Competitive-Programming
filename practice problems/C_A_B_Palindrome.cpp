#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'

void solve() {
    int a, b;
    string s;
    cin >> a >> b >> s;
    int n = s.size();
    bool ok = true;

    // Step 1: copy forced characters
    for (int i = 0; i < n / 2; i++) {
        int j = n - 1 - i;
        if (s[i] == '?') s[i] = s[j];
        else if (s[j] == '?') s[j] = s[i];
        else if (s[i] != s[j]) ok = false;
    }

    // Step 2: count fixed characters
    for (char c : s) {
        if (c == '0') a--;
        else if (c == '1') b--;
    }
    if (a < 0 || b < 0) ok = false;

    // Step 3: fill "??" pairs
    for (int i = 0; i < n / 2 && ok; i++) {
        int j = n - 1 - i;
        if (s[i] != '?') continue;
        if (a >= 2) {
            s[i] = s[j] = '0';
            a -= 2;
        } else if (b >= 2) {
            s[i] = s[j] = '1';
            b -= 2;
        } else {
            ok = false;
        }
    }

    // Step 4: fill the middle
    if (ok && n % 2 == 1 && s[n / 2] == '?') {
        if (a > 0) {
            s[n / 2] = '0';
            a--;
        } else {
            s[n / 2] = '1';
            b--;
        }
    }

    // Step 5: verify
    if (!ok || a != 0 || b != 0) cout << -1 << '\n';
    else cout << s << '\n';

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