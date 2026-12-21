#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
#define int ll

vector<vector<int>> adj;
vector<int> col, ans;
struct smtol {
    map<int, int> freq;
    map<int, int> sum_at_freq; 
    int mx = 0;

    void add(int c, int d) {
        int old_f = freq[c];
        if (old_f > 0) {
            sum_at_freq[old_f] -= c; 
        }
        
        int new_f = old_f + d;
        freq[c] = new_f;
        sum_at_freq[new_f] += c;     
        
        if (new_f > mx) {
            mx = new_f;
        }
    }

    void swap(smtol &other) {
        freq.swap(other.freq);
        sum_at_freq.swap(other.sum_at_freq);
        ::swap(mx, other.mx);
    }
};

smtol dfs(int u, int p) {
    smtol me;
    me.add(col[u], 1);

    for (auto &v : adj[u]) {
        if (v == p) continue;
        auto ch = dfs(v, u);
        if (ch.freq.size() > me.freq.size()) {
            me.swap(ch);
        }
        for (auto &[c, f] : ch.freq) {
            me.add(c, f);
        }
    }

    ans[u] = me.sum_at_freq[me.mx];
    return me;
}


signed main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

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