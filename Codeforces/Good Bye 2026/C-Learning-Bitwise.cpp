#include <bits/stdc++.h>
using namespace std;

int k;

int solve(int bit, const vector<int>& candidates) {
    if (bit < 0) return 0;

    vector<int> ones, zeros;
    for (int x : candidates) {
        if ((x >> bit) & 1) {
            ones.push_back(x);
        } else {
            zeros.push_back(x);
        }
    }

    if ((int)ones.size() >= k && (int)zeros.size() >= k) {
        return min(solve(bit - 1, ones), solve(bit - 1, zeros));
    }
    if ((int)ones.size() >= k) {
        return solve(bit - 1, ones);
    }
    if ((int)zeros.size() >= k) {
        return solve(bit - 1, zeros);
    }

    return (1 << bit) + solve(bit - 1, candidates);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n >> k;
        vector<int> a(n);
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }
        cout << solve(19, a) << '\n';
    }
    return 0;
}