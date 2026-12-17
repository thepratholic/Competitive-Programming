#include <bits/stdc++.h>
using namespace std;

int main() {
    const long long MOD = 1000000007;
    int h, w;
    cin >> h >> w;
    vector<int> r(h), c(w);
    for (int &x : r) cin >> x;
    for (int &x : c) cin >> x;

    long long ans = 1;
    for (int i = 0; i < h; i++) {
        for (int j = 0; j < w; j++) {
            bool rowFull  = j < r[i];
            bool rowEmpty = j == r[i];
            bool colFull  = i < c[j];
            bool colEmpty = i == c[j];

            if ((rowFull && colEmpty) || (rowEmpty && colFull)) {
                cout << 0 << endl;
                return 0;
            }
            if (j > r[i] && i > c[j]) {
                ans = ans * 2 % MOD;
            }
        }
    }
    cout << ans << endl;
}