#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t; cin>>t;
    while (t--)
    {
        int a,b,c; cin>>a>>b>>c;
        int mx = max({a,b,c});
        int mn = min({a,b,c});
        int mid = a+b+c - mx - mn;

        mx--; mn++;
        if(mx == mn && mn == mid){
            cout<<"Yes"<<'\n';
        }else{
            cout<<"No"<<'\n';
        }
        
    }
    

}