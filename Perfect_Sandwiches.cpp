// Source: https://usaco.guide/general/io

#include <bits/stdc++.h>
using namespace std;

int main(){
    int t;cin >> t;
    while(t--){
        int a,b;cin>>a>>b;
        int s = 0;
        if(a<=b){
            s=-1;
        }
        else{
            s = min(b,a-b);
        }
        cout<<s<<endl;
    }
    return 0;
}
