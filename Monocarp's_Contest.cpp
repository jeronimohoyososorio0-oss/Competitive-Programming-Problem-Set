#include <bits/stdc++.h>
using namespace std;
 
int easy(vector<bool> v,int n){
    int cnt = count(v.begin(), v.end(), false);
    if(cnt < 2)return -1;
    return v[0]+v[n-1];
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;cin>>t;
    while(t--){
        int n;cin>>n;
        vector<bool> v(n);
        for(auto &&e : v){
            bool x; cin>>x;
            e=x;
        }
        cout<<easy(v,n);
        cout<<'\n';
    }
    return 0;
}