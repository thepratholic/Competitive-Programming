#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'

void solve() {
    int n;
    cin >> n;

    int p;
    cin >> p;

    vector<int> a(p);
    unordered_set<int> s;
    for (int i = 0; i < p; i++) {
        cin >> a[i];
        s.insert(a[i]);
    }

    int q;
    cin >> q;

    vector<int> b(q);
    for (int i = 0; i < q; i++) {
        cin >> b[i];
        s.insert(b[i]);
    }

    if (s.size() == n) {
        cout << "I become the guy." << endl;
    } else {
        cout << "Oh, my keyboard!" << endl;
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