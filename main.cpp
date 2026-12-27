#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<pair<string, int>> students = {
        {"Ria", 90},
        {"Aman", 90},
        {"Dev", 80}
    };

    auto comparator = [](const pair<string, int>& left, const pair<string, int>& right) {
        return left.second >= right.second;
    };

    sort(students.begin(), students.end(), comparator);
    // Output: Aman 90, Ria 90, Dev 80
    for (const auto& s : students) {
        cout << s.first << ' ' << s.second << '\n';
    }
    return 0;
}