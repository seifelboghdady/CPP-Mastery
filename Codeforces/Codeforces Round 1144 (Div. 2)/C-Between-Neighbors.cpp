#include <bits/stdc++.h>
using namespace std;

struct Node {
    long long mn, mx;
    int mn_idx, mx_idx;

    Node() : mn(2e18), mx(-2e18), mn_idx(-1), mx_idx(-1) {}
    Node(long long val, int idx) : mn(val), mx(val), mn_idx(idx), mx_idx(idx) {}
};

struct SegmentTree {
    int n;
    vector<Node> tree;

    SegmentTree(int _n) {
        n = _n;
        tree.resize(4 * n + 5);
    }

    Node merge(const Node& left, const Node& right) {
        if (left.mn_idx == -1) return right;
        if (right.mn_idx == -1) return left;

        Node res;
        if (left.mn <= right.mn) {
            res.mn = left.mn;
            res.mn_idx = left.mn_idx;
        } else {
            res.mn = right.mn;
            res.mn_idx = right.mn_idx;
        }

        if (left.mx >= right.mx) {
            res.mx = left.mx;
            res.mx_idx = left.mx_idx;
        } else {
            res.mx = right.mx;
            res.mx_idx = right.mx_idx;
        }
        return res;
    }

    void build(int node, int start, int end, const vector<long long>& a) {
        if (start == end) {
            tree[node] = Node(a[start], start);
            return;
        }
        int mid = (start + end) / 2;
        build(2 * node, start, mid, a);
        build(2 * node + 1, mid + 1, end, a);
        tree[node] = merge(tree[2 * node], tree[2 * node + 1]);
    }

    void update(int node, int start, int end, int idx, long long val) {
        if (start == end) {
            tree[node] = Node(val, idx);
            return;
        }
        int mid = (start + end) / 2;
        if (idx <= mid) {
            update(2 * node, start, mid, idx, val);
        } else {
            update(2 * node + 1, mid + 1, end, idx, val);
        }
        tree[node] = merge(tree[2 * node], tree[2 * node + 1]);
    }

    Node query(int node, int start, int end, int l, int r) {
        if (r < start || end < l) {
            return Node(); // Neutral element
        }
        if (l <= start && end <= r) {
            return tree[node];
        }
        int mid = (start + end) / 2;
        Node left = query(2 * node, start, mid, l, r);
        Node right = query(2 * node + 1, mid + 1, end, l, r);
        return merge(left, right);
    }

    // Helper wrappers (1-based indexing)
    void build(const vector<long long>& a) { build(1, 1, n, a); }
    void update(int idx, long long val) { update(1, 1, n, idx, val); }
    Node query(int l, int r) { return query(1, 1, n, l, r); }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t; 
    cin >> t;
    while (t--) {
        int n, q; 
        cin >> n >> q;
        vector<long long> arr(n + 1);
        for (int i = 1; i <= n; i++) cin >> arr[i];

        SegmentTree st(n);
        st.build(arr);

        while (q--) {
            int op; 
            cin >> op;
            if (op == 1) {
                int p;
                long long v; 
                cin >> p >> v;
                arr[p] = v;
                st.update(p, v);
            } else {
                long long x;
                cin >> x;

                Node root = st.query(1, n);

                if (x < root.mn || x > root.mx) {
                    cout << -1 << '\n';
                } else {
                    int l = root.mn_idx;
                    int r = root.mx_idx;

                    if (l > r) swap(l, r);

                    if (l == r) {
                        cout << (l == n ? n - 1 : l) << '\n';
                    } else {
                        while (r - l > 1) {
                            int mid = l + (r - l) / 2;
                            if (min(arr[l], arr[mid]) <= x && x <= max(arr[l], arr[mid])) {
                                r = mid;
                            } else {
                                l = mid;
                            }
                        }
                        cout << l << '\n';
                    }
                }
            }
        }
    }
    
}