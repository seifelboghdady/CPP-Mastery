#include <bits/stdc++.h>
using namespace std;



int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n; cin>>n;
    vector<int> arr(n);
    for (int i = 0; i < n; i++){
        char x; cin>> x;
        arr[i] = x - 'a';  
    }
    for (int i = 0; i < n; i++){
       cout<<arr[i]<<' ';  
    }  

}