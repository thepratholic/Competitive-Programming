#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'

void solve() {
    int n; cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];

    sort(a.begin(), a.end());
    int i = 0, j = n / 2, cnt = 0;
    while (i < n / 2 && j < n) {
        if (a[i] != a[j]) {
            cnt++;
            i++;
            j++;
        } else {
            j++;
        }
    }
    cout << n - 2 * cnt << endl;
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