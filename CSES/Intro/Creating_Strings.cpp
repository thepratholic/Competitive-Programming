#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'

void f(int index, int n, vector<int>& freq, vector<string>& ans, string curr) {
    if (index == n) {
        ans.push_back(curr);
        return;
    }

    for (int i = 0; i < 26; i++) {
        if (freq[i] > 0) {
            freq[i]--;
            f(index + 1, n, freq, ans, curr + char(i + 'a'));
            freq[i]++;
        }
    }
}

void solve() {
    string s;
    cin >> s;
    
    int n = s.size();
    vector<int> freq(26, 0);
    for (auto &ch : s) freq[ch - 'a']++;

    vector<string> ans;
    f(0, n, freq, ans, "");

    cout << ans.size() << endl;

    for (auto& s : ans) {
        cout << s << endl;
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