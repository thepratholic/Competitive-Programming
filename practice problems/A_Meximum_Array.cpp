#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'

void solve() {
    int n;
    cin >> n;
    vector<int> a(n), cnt(n + 2, 0), seen(n + 2, -1), ans;
    for (int &x : a) {
        cin >> x;
        cnt[x]++;
    }

    int mex = 0;
    while (cnt[mex] > 0) mex++;

    int i = 0, id = 0;
    while (i < n) {
        int target = mex;
        int found = 0;

        do {
            int x = a[i++];
            if (x < target && seen[x] != id) {
                seen[x] = id;
                found++;
            }
            if (--cnt[x] == 0) mex = min(mex, x);
        } while (found < target);

        ans.push_back(target);
        id++;
    }

    cout << ans.size() << endl;
    for (int x : ans) cout << x << ' ';
    cout << endl;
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