#include <bits/stdc++.h>
using namespace std;

int p[6005];

int find(int x) {
    while (p[x] != x) {
        p[x] = p[p[x]];
        x = p[x];
    }
    return x;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        iota(p, p + 2 * n + 1, 0);

        vector<int> res;
        for (int i = 1; i <= n; i++) {
            int a, b;
            cin >> a >> b;
            int x = find(a), y = find(b);
            if (x != y) {
                p[x] = y;
                res.push_back(i);
            }
        }

        cout << res.size() << '\n';
        for (int i : res) cout << i << ' ';
        cout << '\n';
    }
}