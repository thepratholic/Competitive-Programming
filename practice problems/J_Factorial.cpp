#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'

int f(int n) {
    if (n == 1) {
        return 1;
    }

    return n * f(n - 1);
}

void solve() {
    int n;
    cin >> n;

    cout << f(n) << endl;

}
// TC : O(n)
// SC : O(n)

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