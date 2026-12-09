#include <bits/stdc++.h>
using namespace std;

int n;
vector<int> p;
vector<bool> v;


bool compuesto(int x){
    if(x < 4){
        return false;
    }
    else{
        for(int i = 2;i*i <= x ; i++){
            if((x % i)==0){
                return true;
            }
        }
        return false;
    }
}


//Backtracking

bool buscar(int pos){
    if(pos == n+1){
        return true;
    }
    for(int i = 1; i <= n;i++){
        if(!v[i]&& compuesto(pos*i)){
            p.push_back(i);
            v[i] = true;
            if(buscar(pos+1)){
                return true;
            }
            p.pop_back(); 
            v[i] = false; 
        }
        
    }
    return false;
}


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int t; cin >> t;
    while (t--) {
        cin >> n;
        p.clear();
        v.assign(n+1,false);
        if(buscar(1)){
            for(int x:p){
                cout<<x<<" ";
            }
            cout << "\n";
        }else{
            cout<<-1<<"\n";
        }

    }
    return 0;
}