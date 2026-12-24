#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'

int merge(vector<int> &a, int low, int mid, int high) {
    vector<int> temp;
    int left = low;
    int right = mid + 1;

    int ans = 0;

    while (left <= mid && right <= high) {
        if (a[left] <= a[right]) {
            temp.push_back(a[left]);
            left++;
        }

        else {
            ans += mid - left + 1;
            temp.push_back(a[right]);
            right++;
        }
    }

    while (left <= mid) {
        temp.push_back(a[left]);
        left++;
    }

    while (right <= high) {
        temp.push_back(a[right]);
        right++;
    }

    for (int i = low; i <= high; i++) {
        a[i] = temp[i - low];
    }

    return ans;
}

int mergeSort(vector<int> &a, int low, int high) {
    if (low >= high) return 0;

    int mid = (low + high) >> 1;
    int ans = 0;

    ans += mergeSort(a, low, mid);
    ans += mergeSort(a, mid + 1, high);
    ans += merge(a, low, mid, high);
    return ans;
}

void solve() {
    int n; cin >> n;

    vector<int> a(n), b(n), c(n), pos(n + 1);

    for (int i = 0; i < n; i++) cin >> a[i];
    for (int i = 0; i < n; i++) cin >> b[i];

    for (int i = 0; i < n; i++) pos[b[i]] = i;

    for (int i = 0; i < n; i++) c[i] = pos[a[i]];

    cout << mergeSort(c, 0, n - 1) << endl;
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