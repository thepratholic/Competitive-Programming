#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'

void solve() {
    int n; cin >> n;
    vector<int> a(n);
    map<int, int> have;
    int sum = 0;
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        have[a[i]]++;
        sum += a[i];
    }

    map<int, int> cut;  
    cut[sum] = 1;

    bool ok = true;
    while (!have.empty()) {
        auto itA = prev(have.end());
        auto itC = prev(cut.end()); 
        int x = itA->first, w = itC->first;

        if (w == x) {
            int m = min(itA->second, itC->second);
            itA->second -= m;
            itC->second -= m;
            if (itA->second == 0) have.erase(itA);
            if (itC->second == 0) cut.erase(itC);
        } else if (w > x) {
            int c = itC->second;
            cut.erase(itC);
            cut[w / 2] += c;
            cut[(w + 1) / 2] += c;
        } else {
            ok = false;
            break;
        }
    }

    cout << (ok ? "YES" : "NO") << endl;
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