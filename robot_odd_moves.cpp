#include <bits/stdc++.h>
using namespace std;

int robot(int a, int b){
    if(((b-a)>= 2)){
        return -1;
    }else{
        if(((a-b)%2)==0){
            return a;
        }else{
            return a+1;
        }
    }

}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;cin>>t;
    while(t--){
        int x,y;cin>>x>>y;
        cout<<robot(x,y)<<" "<<'\n';
    }
    return 0;
}