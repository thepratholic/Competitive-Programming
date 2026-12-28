#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> v {1, 2, 3, 4, 5, 5};
    auto it = remove(v.begin(), v.end(), 5);
    v.erase(it, v.end());

    for (auto &e : v) cout << e << " ";
    cout << endl;

    cout << v.size() << endl;

    cout << v.size() << endl;

    return 0;
}