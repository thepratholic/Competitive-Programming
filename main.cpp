#include <bits/stdc++.h>
using namespace std;

struct cmp {
    bool operator() (pair<int, int> a, pair<int, int> b) {
        if (a.second != b.second) {
            return a.second < b.second;
        }
        return a.first < b.first;
    }
};

int main() {
    vector<pair<int, int>> points;
    points.push_back({1, 2});
    points.push_back({3, 4});

    sort(points.begin(), points.end(), cmp());

    for (auto p : points) {
        cout << "(" << p.first << ", " << p.second << ")" << endl;
    }
}