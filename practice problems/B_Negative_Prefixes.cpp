#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'

void solve() {
    int n; cin >> n;
    vector<int> a(n), l(n), v;
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    for (int i = 0; i < n; i++) {
        cin >> l[i];
        if (!l[i]) v.push_back(a[i]);
    }

    sort(v.rbegin(), v.rend());
    int j = 0;

    for (int i = 0; i < n; i++) {
        if (!l[i]) {
            a[i] = v[j++];
        }
        cout << a[i] << " ";
    }

    cout << endl;
}
// TC : O(n log n)
// SC : O(n)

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