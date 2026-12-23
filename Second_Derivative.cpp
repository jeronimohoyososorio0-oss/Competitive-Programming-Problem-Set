#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;cin>>t;
    while(t--){
        int n;cin>>n;
        vector<long long> a(n), b(n-2);
        for(auto &e:a) cin>>e;
        for(auto &e:b) cin>>e;
        vector<long long> C(n,0);
        long long dd=0;
        for(int i=2;i<n;i++){
            dd+=b[i-2];
            C[i]=C[i-1]+dd;
        }
        vector<long long> q(n);
        vector<int> seen(n,0);
        int stamp=0;
        bool found=false;
        for(long long d=-(n-1); d<=n-1 && !found; d++){
            long long mn=LLONG_MAX, mx=LLONG_MIN;
            for(int i=0;i<n;i++){
                q[i]=C[i]+d*i;
                mn=min(mn,q[i]); mx=max(mx,q[i]);
            }
            if(mx-mn!=n-1) continue;
            stamp++;
            bool ok=true;
            for(int i=0;i<n;i++){
                int v=q[i]-mn;
                if(seen[v]==stamp){ok=false;break;}
                seen[v]=stamp;
            }
            if(!ok) continue;
            for(int i=0;i<n;i++) cout<<q[i]-mn+1<<" \n"[i==n-1];
            found=true;
        }
        if(!found) cout<<-1<<"\n";
    }
    return 0;
}