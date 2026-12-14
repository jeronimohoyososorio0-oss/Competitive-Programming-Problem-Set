#include <bits/stdc++.h>
using namespace std;

vector<char> rps(vector<int> v){
    int n = 0;
    for(auto &e:v)n+=e;
    vector<char> b(n);
    char best = 'E';
    int cont = 0;
    int inde = 0;
    for(int i = 0;i < 3;i++){
        if(v[i]>cont){
            cont = v[i];
            inde = i;
        }
    }
    if(inde == 0){
        best = 'P';
    }
    if(inde == 1){
        best = 'R';
    }
    if(inde == 2){
        best = 'S';
    }
    for(int i = 0;i < n;i++){
        b[i]=best;
    }
    return b;
}


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;cin>>t;
    while(t--){
        vector<int> v(3);
        for(auto &e:v)cin>>e;
        vector<char> b = rps(v);
        for(auto &e:b)cout<<e;
        cout<<'\n';
    }
    return 0;
}