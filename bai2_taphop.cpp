#include <bits/stdc++.h>
using namespace std;

int n;
vector<int> a;

void Try(int start) {
    for (int i = start; i <= n; ++i) {
        a.push_back(i); // Chon i vao tap con.
        for (int j = 0; j < (int)a.size(); ++j) {
            if (j > 0) cout << ' ';
            cout << a[j];
        }
        cout << '\n';
        Try(i + 1); // Chi chon so lon hon de khong trung tap con.
        a.pop_back(); // Quay lui.
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    if (!(cin >> n) || n < 0) return 0;
    Try(1);
    return 0;
}
