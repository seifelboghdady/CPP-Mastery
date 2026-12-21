#include <bits/stdc++.h>
using namespace std;

void fastIO(void) {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
}

typedef long long ll;
#define int ll

vector<vector<int>> adj;
vector<int> col, ans;

struct smtol {
    map<int, int> freq;

    void add(int c, int d) {
        freq[c] += d;
    }

    void swap(smtol &other) {
        freq.swap(other.freq);
    }
};

smtol dfs(int u, int p) {
    smtol me;
    me.add(col[u], 1);

    for (auto &v : adj[u]) {
        if (v == p) continue;
        auto ch = dfs(v, u);
        if (ch.freq.size() > me.freq.size()) me.swap(ch);
        for (auto &[c, f] : ch.freq) {
            me.add(c, f);
        }
    }

    ans[u] = (int)me.freq.size();
    return me;
}


void solve(int tc) {

    int n; cin >> n;
    adj.assign(n + 1, {});
    col.assign(n + 1, {});
    ans.assign(n + 1, {});

    for (int i = 1; i <= n; ++i) {
        cin >> col[i];
    }
    for (int i = 0; i < n - 1; ++i) {
        int u, v; cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    dfs(1, 1);

    for (int i = 1; i <= n; ++i) {
        cout << ans[i] << ' ';
    }
}

signed main() {

    fastIO();
    cout << setprecision(10) << fixed;
    int t = 1; //cin >> t;

    for (int i = 1; i <= t; ++i)
        solve(i);

    return 0;
}