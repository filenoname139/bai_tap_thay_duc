#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    if (!(cin >> n) || n < 0) return 0;
    vector<int> a(n + 1);
    int total = 0;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
        if (a[i] < 0) return 0;
        total += a[i];
    }

    // Tim tong lon nhat khong vuot qua mot nua tong so keo.
    int half = total / 2;
    vector<vector<bool>> dp(n + 1, vector<bool>(half + 1, false));
    dp[0][0] = true;
    for (int i = 1; i <= n; ++i) {
        for (int s = 0; s <= half; ++s) {
            dp[i][s] = dp[i - 1][s];
            if (s >= a[i] && dp[i - 1][s - a[i]]) dp[i][s] = true;
        }
    }
    int best = half;
    while (!dp[n][best]) --best;

    // Truy vet cac goi duoc chon vao phan thu nhat.
    vector<bool> chosen(n + 1, false);
    int s = best;
    for (int i = n; i >= 1; --i) {
        if (!dp[i - 1][s]) {
            chosen[i] = true;
            s -= a[i];
        }
    }
    // In 4 dong theo bang vi du: tong 1, cac goi 1, tong 2, cac goi 2.
    // In so keo trong goi, khong phai chi so goi.
    cout << best << '\n';
    bool first = true;
    for (int i = 1; i <= n; ++i) if (chosen[i]) {
        if (!first) cout << ' ';
        cout << a[i];
        first = false;
    }
    cout << '\n' << total - best << '\n';
    first = true;
    for (int i = 1; i <= n; ++i) if (!chosen[i]) {
        if (!first) cout << ' ';
        cout << a[i];
        first = false;
    }
    cout << '\n';
    return 0;
}
