#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'

void f(int count, int num) {
    if (num == 1) {
        cout << count << endl;
        return;
    }

    if (num % 2 == 0) {
        f(count + 1, num / 2);
    }
    else {
        f(count + 1, num * 3 + 1);
    }
}

void solve() {
    int n{};
    cin >> n;

    f(1, n);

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