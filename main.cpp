#include <bits/stdc++.h>
using namespace std;

int main() {
    tuple<int, int, int> t = {5, 7, 9};

    for (int i = 0; i < 3; i++) {
        cout << get<0> (t) << endl;
    }

    return 0;
}