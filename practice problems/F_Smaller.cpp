#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'

void solve() {
    int q;
    cin >> q;

    int count_s = 1, count_t = 1; // 'a' ka count in s and t
    bool other_s = false, other_t = false; // non 'a' char aaya hai ki nai


    while (q--) {
        int d, k;
        string x;

        cin >> d >> k >> x;

        for (char ch : x) {
            if (d == 1) {
                if (ch == 'a') count_s += k;
                else other_s = true;
            }

            else {
                if (ch == 'a') count_t += k;
                else other_t = true;
            }
        }

        if (other_t) cout << "YES" << endl;
        else if (!other_s && count_s < count_t) cout << "YES" << endl;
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
    cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}