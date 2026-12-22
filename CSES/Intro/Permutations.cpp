#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'

void solve() {
    int n; cin >> n;

    if (n == 1) {
        cout << 1 << endl;
        return;
    }

    if (n == 4) {
        cout << "2 4 1 3" << endl;
        return;
    }
    

    if (n > 1 && n < 4) {
        cout << "NO SOLUTION" << endl;
        return;
    }

    for (int num = n; num >= 1; num -= 2) {
        cout << num << " ";
    }

    for (int num = n - 1; num >= 1; num -= 2) {
        cout << num << " ";
    }

    cout << endl;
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