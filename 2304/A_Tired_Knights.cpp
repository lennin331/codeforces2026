#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

void solve() {
    int n;
    cin >> n;
    vector<long long> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }

    // dp[l][r] = max strength achievable by merging subarray [l, r] into 1 knight
    vector<vector<long long>> dp(n, vector<long long>(n, 0));
    for (int i = 0; i < n; ++i) {
        dp[i][i] = a[i];
    }

    for (int len = 2; len <= n; ++len) {
        for (int l = 0; l + len <= n; ++l) {
            int r = l + len - 1;
            long long best = -(1LL << 60);
            for (int m = l; m < r; ++m) {
                long long cur = max(dp[l][m], dp[m + 1][r]) - 1;
                best = max(best, cur);
            }
            dp[l][r] = best;
        }
    }

    cout << dp[0][n - 1] << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}