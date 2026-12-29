#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;

    string s;
    cin >> s;
    s = " " + s;

    bool can[105][105][2] = {};

    // Base Case
    for (int i = 1; i <= n; i++) {
        can[i][i][s[i] == 'R'] = true;
    }

    // Interval DP
    for (int len = 2; len <= n; len++) {
        for (int l = 1; l + len - 1 <= n; l++) {
            int r = l + len - 1;

            for (int k = l; k < r; k++) {
                for (int c1 = 0; c1 < 2; c1++) {
                    for (int c2 = 0; c2 < 2; c2++) {

                        if (!can[l][k][c1] || !can[k + 1][r][c2])
                            continue;

                        // Blue + Blue = Red
                        // Otherwise = Blue
                        int result = (c1 == 0 && c2 == 0) ? 1 : 0;

                        can[l][r][result] = true;
                    }
                }
            }
        }
    }

    // Prefix DP
    vector<int> dp(n + 1, -1e9);
    dp[0] = 0;

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) {
            if (can[j][i][0]) {
                dp[i] = max(dp[i], dp[j - 1] + 1);
            }
        }
    }

    cout << dp[n] << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) solve();

    return 0;
}