#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;cin>>t;
    while(t--){
        vector<int> v(3);
        for(auto &e:v){
            cin>>e;
        }
        if((v[1]==(v[0]+1))&&(v[2]==(v[0]+2))){
            cout<<"YES"<<endl;
        }else{
            cout<<"NO"<<endl;
        }
    }
    return 0;
}