#include <bits/stdc++.h>
using namespace std;


struct sparceTable{
    vector<vector<int>> data;
    vector<int> logs;

    int merge(int & lf, int & lr){
        return gcd(lf, lr);
    }

    sparceTable(vector<int> &arr){
        int n = arr.size();
        logs.assign(n+1, 0);
        for (int i = 2; i <= n; i++)
        {
            logs[i] = logs[i/2] +1;
        }
        data.assign(logs[n] +1, vector<int>(n));
        data[0] = arr;

        for(int i =1; i<= logs[n]; i++){
            int len = 1 << i;
            for (int j = 0; j+len <= n ; j++)
            {
                data[i][j]= merge(data[i-1][j], data[i-1][j+(len>>1)]);
            }
            
        }
        
    }
    int get(int l, int r){
        int len = r-l+1;
        int level = logs[len];
        return merge(data[level][l], data[level][r-(1<<level)+1]);
    }

    
};

int last_R(sparceTable& st, int n, int l, int cur_r, int cur_g) {
    int low = cur_r, high = n - 1, ans = cur_r;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (st.get(l, mid) == cur_g) {
            ans = mid;
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    return ans;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n; cin>>n;
    vector<int> arr(n);
    for (int i = 0; i < n; i++)
        cin>>arr[i];
    
    int q; cin>>q;
    map<int, long long> cnt;
    sparceTable st = sparceTable(arr);
    for (int l = 0; l < n; l++)
    {
        int cur_r = l;
        while (cur_r<n)
        {
            int cur_g = st.get(l, cur_r);
            int ans =last_R(st, n,l,cur_r, cur_g);
            cnt[cur_g] += (long long)(ans - cur_r + 1);
            cur_r = ans + 1;
        }
        
    }
    
    while(q--){
        int x; cin>>x;
        cout << cnt[x] << '\n';
    }

}   