#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t; cin>>t;
    while (t--)
    {
        char init = 'R';
        int n; cin>>n;
        string s; cin>>s;
        //==========

        int cnt=0;
        char pre;
        if(s[0]!=init) cnt++; 
        pre = s[0];

        for (int i = 1; i < n; i++)
        {
            if(s[i] == pre) cnt++;

            pre = s[i];
        }
        
        cout<<cnt<<'\n';
    }
    

}