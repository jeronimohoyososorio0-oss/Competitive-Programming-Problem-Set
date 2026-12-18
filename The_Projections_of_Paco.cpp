#include <bits/stdc++.h>
using namespace std;

int reflexion(vector<int> v,int n){
    int cnt = 0;
    for(int i = 0;i < n;i++){
        if(i % 2 == 0){
            cnt += v[i];
        }else{
            cnt -= v[i];
        } 
    }
    return cnt;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;cin>>t;
    while(t--){
        int n;cin>>n;
        vector<int> v(n);
        for(auto &e : v)cin>>e;
        cout<<reflexion(v,n);
        cout<<'\n';
    }
    return 0;
}