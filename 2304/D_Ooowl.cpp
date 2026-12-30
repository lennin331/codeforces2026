#include <algorithm>
#include <iostream>
#include <string>
#include <vector>

using namespace std;

void solve() {
    int n, k;
    cin >> n >> k;
    string s;
    cin >> s;

    vector<int> pref_o(n + 1, 0);
    for (int i = 0; i < n; ++i) {
        pref_o[i + 1] = pref_o[i] + (s[i] == 'o' ? 1 : 0);
    }

    // suf_min_l[j] = min_{m = j+1}^{n-1} (s[m] != 'l')
    vector<int> suf_min_l(n, 1);
    for (int i = n - 2; i >= 0; --i) {
        int cost_l = (s[i + 1] == 'l') ? 0 : 1;
        suf_min_l[i] = min(suf_min_l[i + 1], cost_l);
    }

    int ans = 0;
    for (int j = 1; j <= n - 2; ++j) {
        int cost_w = (s[j] == 'w') ? 0 : 1;
        int cost_wl = cost_w + suf_min_l[j];
        if (cost_wl > k) continue;

        int rem = k - cost_wl;
        int c = min(j, pref_o[j] + rem);
        if (c >= 1) {
            ans = max(ans, c + 2);
        }
    }

    cout << ans << '\n';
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