#include <bits/stdc++.h>
using namespace std;


vector<int> Convert_to_baseB(int a, int b){
    vector<int> res;
    while(a){
        res.push_back(a%b);
        a /=b;
    }
    reverse(res.begin(), res.end());
    return res;
}

int getBit(int n, int b){
    return (n>>b)&1;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    vector<int> ans= Convert_to_baseB(8, 2);

    for (int x : ans)
    {
        cout<<x<<" ";
    }
    

}