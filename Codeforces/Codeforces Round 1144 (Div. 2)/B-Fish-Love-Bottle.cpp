#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
    ll n, m, l1, r1, l2, r2;
    cin >> n >> m >> l1 >> r1 >> l2 >> r2;

    if (n <= l1) {
        cout << "Cat\n";
        return;
    }

    if (l1 < l2) {
        cout << "Fish\n";
    }
    else if (l1 > l2) {
        cout << "Cat\n";
    }
    else {
        cout << (m < n - l1 ? "Fish\n" : "Cat\n");
    }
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