#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    const long long MOD = 998244353;

    while (t--) {
        int n;
        long long m;
        cin >> n >> m;

        vector<long long> b(n + 1);
        for (int i = 1; i <= n; ++i) {
            cin >> b[i];
        }

        long long ans = 1;
        for (int k = 1; k <= n; ++k) {
            long long max_shifts = min((long long)k - 1, m - b[k]);
            long long choices = (max_shifts + 1) % MOD;
            ans = (ans * choices) % MOD;
        }

        cout << ans << '\n';
    }

    return 0;
}