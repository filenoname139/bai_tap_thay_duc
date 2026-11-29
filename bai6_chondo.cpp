#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    if (!(cin >> n >> m) || n < 0 || m < 0) return 0;
    vector<int> p(n + 1);
    vector<long long> c(n + 1);
    // Doc theo bang vi du: moi dong la mot cap trong luong, gia tri.
    for (int i = 1; i <= n; ++i) {
        cin >> p[i] >> c[i];
        if (p[i] < 0) return 0;
    }

    // dp[i][w]: gia tri lon nhat khi chi xet i vat, suc chua w.
    vector<vector<long long>> dp(n + 1, vector<long long>(m + 1, 0));
    for (int i = 1; i <= n; ++i) {
        for (int w = 0; w <= m; ++w) {
            dp[i][w] = dp[i - 1][w]; // Khong lay vat i.
            if (w >= p[i]) {
                dp[i][w] = max(dp[i][w], dp[i - 1][w - p[i]] + c[i]);
            }
        }
    }

    vector<int> chosen;
    int w = m;
    for (int i = n; i >= 1; --i) {
        if (dp[i][w] != dp[i - 1][w]) {
            chosen.push_back(i);
            w -= p[i];
        }
    }
    reverse(chosen.begin(), chosen.end());
    cout << dp[n][m] << '\n';
    for (int i = 0; i < (int)chosen.size(); ++i) {
        if (i > 0) cout << ' ';
        cout << chosen[i];
    }
    cout << '\n';
    return 0;
}
