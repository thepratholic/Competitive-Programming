#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'

void solve() {
    int n; cin >> n;
    vector<int> a(n);

    for (int i = 0; i < n; i++) cin >> a[i];

    int alice = 0, bob = 0;

    sort(a.begin(), a.end());
    reverse(a.begin(), a.end());


    for (int i = 0; i < n; i++) {
        if (i % 2 == 0) {
            // alice ka turn hai
            if (a[i] % 2 == 0) alice += a[i];
        }

        else {
            // bob ka turn aaya
            if (a[i] % 2 == 1) bob += a[i];
        }
    }

    if (alice == bob) cout << "Tie" << endl;
    else if (alice > bob) cout << "Alice" << endl;
    else cout << "Bob" << endl;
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