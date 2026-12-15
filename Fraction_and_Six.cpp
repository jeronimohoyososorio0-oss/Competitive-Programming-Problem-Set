#include <bits/stdc++.h>
using namespace std;

string frac(string p, string q,int n,int m){
    if((n-m)!= 3){
        return "NO";
    }else{
        int cnt[26] = {0};
        for(char c : q)cnt[c - 'a']++;
        string six = "six";
        string res;
        for(char c : p){
            if(cnt[c - 'a'] > 0){
                cnt[c - 'a']--;
            }else{
                res += c;
            }
        }
        sort(res.begin(), res.end());
        sort(six.begin(), six.end());
        if(res == six){
            return "YES";
        }else{
            return "NO";
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;cin>>t;
    while(t--){
        int n,m;cin>>n>>m;
        string p,q;cin>>p>>q;
        cout<<frac(p,q,n,m)<<endl;
    }
    return 0;
}