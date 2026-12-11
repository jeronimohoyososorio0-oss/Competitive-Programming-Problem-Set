#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int s = 0,t = 0;
    int x; cin >> x;
    if( 5 >= x){
        t++;
    }else{
        if(x%5 == 0 ){
            t = x/5;
        }else{
            t = (x/5)+1;
        }
    }

    cout<<t<<endl;
    return 0;
}
