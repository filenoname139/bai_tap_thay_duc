#include <bits/stdc++.h>
using namespace std;

int n;
string s;

void Try(int pos) {
    if (pos == n) {
        cout << s << '\n';
        return;
    }
    s.push_back('A'); // Luon duoc phep them A.
    Try(pos + 1);
    s.pop_back();

    if (pos == 0 || s.back() != 'B') {
        s.push_back('B'); // Chi them B khi ky tu truoc khong phai B.
        Try(pos + 1);
        s.pop_back();
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    if (!(cin >> n) || n < 1 || n > 20) return 0;
    Try(0);
    return 0;
}
