#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t; cin>>t;
    while (t--)
    {
        int n; cin>>n;
        vector<int> b(n);
        for(int i =0; i<n; i++) cin>>b[i];

        vector<int> pos(n+1);
        vector<bool> vis(n+1, false);

        for (int i = 1; i <= n; i++)
        {
            pos[i] = b[i-1] + n + 1 - i;
            // cout<<pos[i]<<" ";
        }
        bool val = true;
        for (int i = 1; i <=n; i++)
        {
            if(pos[i]<1 || pos[i]>n){
                val = false;
                break;
            }
            if(vis[pos[i]]){
                val = false;
                break;
            }
            vis[pos[i]]=true;
        }
        if (!val) {
            cout << -1 << '\n';
            continue;
        }
        vector<int>p(n+1);
        for (int i = 1; i <= n; i++) {
            p[pos[i]] = i;
        }
        for (int i = 1; i <= n; i++) {
            cout << p[i] << " ";
        }
        cout << '\n';
        
    }
    

}