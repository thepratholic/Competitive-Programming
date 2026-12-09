#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'

void solve() {
    set<int> a, b;
    for (int i = 0; i < 3; i++) {
        int x;
        cin >> x;
        a.insert(x);
    }
    for (int i = 0; i < 3; i++) {
        int x;
        cin >> x;
        b.insert(x);
    }
    int common = 0;
    for (int x : a) {
        if (b.count(x)) common++;
    }
    cout << (common == 2 ? 4 : 6) << endl;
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