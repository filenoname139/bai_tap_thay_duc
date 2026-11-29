#include <bits/stdc++.h>
using namespace std;

int n, k;
vector<int> a;

void Try(int start) {
    if ((int)a.size() == k) {
        for (int i = 0; i < k; ++i) {
            if (i > 0) cout << ' ';
            cout << a[i];
        }
        cout << '\n';
        return;
    }
    // Can de lai du so phan tu de chon tiep cho du k.
    int need = k - (int)a.size();
    for (int i = start; i <= n - need + 1; ++i) {
        a.push_back(i);
        Try(i + 1);
        a.pop_back();
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    if (!(cin >> n >> k) || n < 0 || k < 0 || k > n) return 0;
    Try(1);
    return 0;
}
