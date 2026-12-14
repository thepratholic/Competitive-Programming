#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'

void solve() {
    int n; cin >> n;
    string s; cin >> s;

    if (count(s.begin(), s.end(), '1') == n) {
        cout << n << endl;
        return;
    }

    int a[n], b[n];
    for (int i = 0; i < n; i++) {
        cin >> a[i] >> b[i];
    }

    int ans = count(s.begin(), s.end(), '1'); // t = 0 pe

    for (int t = 1; t <= 500; t++) {
        int cnt = 0;
        for (int i = 0; i < n; i++) {
            if (t >= b[i] && (t - b[i]) % a[i] == 0) {
                s[i] = (s[i] == '0') ? '1' : '0';
            }

            if (s[i] == '1') cnt++;
        }

        ans = max(ans, cnt);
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
    // cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}