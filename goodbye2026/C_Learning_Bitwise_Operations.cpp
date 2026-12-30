#include <bits/stdc++.h>
using namespace std;

static int cnt[1 << 20];

void solve() {
    int n, k;
    cin >> n >> k;

    vector<int> a(n);
    for (int &x : a) cin >> x;

    const int FULL = (1 << 20) - 1;
    int d = FULL;

    for (int bit = 19; bit >= 0; bit--) {
        int candidate = d ^ (1 << bit);
        int keep = FULL ^ candidate;   // bits that must match

        bool ok = false;
        for (int x : a) {
            if (++cnt[x & keep] >= k) ok = true;
        }
        for (int x : a) cnt[x & keep] = 0;  // reset only used entries

        if (ok) d = candidate;
    }

    cout << d << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) solve();
}