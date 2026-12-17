#include <bits/stdc++.h>
using namespace std;


int mex(vector<int> v, int k,int n){
    sort(v.begin(), v.end());
    int m = 0;      
    int disp = 0;  
    for (int x : v) {
        disp++;
        if (x == m && disp >= k) {   
            disp -= k;              
            m++;                     
        }
    }                      
    return m;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;cin>>t;
    while(t--){
        int n,k;cin>>n>>k;
        vector<int> v(n);
        for(auto &e : v)cin>>e;
        cout<<mex(v,k,n);
        cout<<'\n';
    }
    return 0;
}