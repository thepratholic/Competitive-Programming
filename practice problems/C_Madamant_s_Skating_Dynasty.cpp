#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    const long long M = 998244353;
    const int N = 200005;

    vector<long long> inv(N, 1);
    for (int i = 2; i < N; i++)
        inv[i] = M - (M / i) * inv[M % i] % M;

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<long long> a(n);
        for (auto &x : a) cin >> x;
        sort(a.rbegin(), a.rend());

        long long fact = 1, sum = 0;
        long long pref = a[0] % M;
        for (int i = 1; i < n; i++) {
            long long b = a[i] % M;
            sum = (sum + pref * inv[i] % M - b + M) % M;
            pref = (pref + b) % M;
            fact = fact * i % M;
        }
        cout << sum * fact % M << '\n';
    }
}