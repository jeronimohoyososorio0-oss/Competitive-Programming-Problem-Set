#include <bits/stdc++.h>
using namespace std;

int perfect(int l,int r ){
    if((l > 0)||(r < 0)){
        return abs(l-r);
    }
    if((l == r)||(r == abs(l))){
        return 0;
    }
    if((l == 0)||(r == 0)){
        return abs(l-r)-1;
    }
    if(abs(l)<r){
        return r-abs(l)-1;
    }
    if(abs(l)>r){
        return abs(l)-r-1;
    }
}


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;cin>>t;
    while(t--){
        int l,r;cin>>l>>r;
        cout<<perfect(l,r)<<endl;
    }
    return 0;
}