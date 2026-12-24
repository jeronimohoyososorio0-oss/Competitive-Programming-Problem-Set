#include <bits/stdc++.h>
using namespace std;


vector<int> fashionable(vector<int> v,int n){
    map<int, int> freq;
    for (int x : v) freq[x]++;
    vector<int> res;
    while ((int)res.size() < n) {
        for (auto it = freq.rbegin(); it != freq.rend(); ++it) {
            if (it->second > 0) {
                res.push_back(it->first);
                it->second--;
            }
        }
    }
    return res;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;cin>>t;
    while(t--){
        int n;cin>>n;
        vector<int> v(n);
        for(auto &e : v)cin>>e;
        v = fashionable(v,n);
        for(auto &e : v)cout<<e<<" ";
        cout<<'\n';
    }
    return 0;
}