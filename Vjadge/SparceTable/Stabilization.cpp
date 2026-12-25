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


int First_R(sparceTable& st, int n, int l, int cur_r, int cur_g) {
    int low = cur_r, high = l + n - 1, ans = cur_r;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (st.get(l, mid) == cur_g) {
            ans = mid;
            high = mid - 1;
        } else {
            low = mid + 1;
        }
    }
    return ans;
}



int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t; cin>>t;
    while(t--){
        int n; cin>>n;
        int cut_g =0;
        vector<int> arr(n);
        for(int i=0; i<n; i++){cin>>arr[i]; cut_g = gcd(cut_g, arr[i]);}
        vector<int> b = arr;
        b.insert(b.end(), arr.begin(), arr.end()); 
        sparceTable st = sparceTable(b);
        int ans = 0;
        for (int l = 0; l < n; l++) {
            int r = First_R(st, n, l, l, cut_g);
            ans = max(ans, r - l);
        }

        cout<<ans<<'\n';
    }
}