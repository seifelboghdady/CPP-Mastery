#include <bits/stdc++.h>
using namespace std;


struct EulerTour {
    vector<vector<int>> adj;
    vector<int> tin, tout, flat;
    int timer = 0;

    EulerTour(int n) {
        adj.resize(n + 1);
        tin.resize(n + 1);
        tout.resize(n + 1);
        flat.resize(n);
    }

    void addEdge(int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    void dfs(int u, int p) {
        tin[u] = timer;
        flat[timer] = u;
        timer++;

        for (int v : adj[u]) {
            if (v == p) continue;
            dfs(v, u);
        }

        tout[u] = timer;
    }
};


int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    

}