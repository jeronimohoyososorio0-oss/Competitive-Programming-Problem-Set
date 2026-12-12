#include <bits/stdc++.h>
using namespace std;


int partition(vector<int>& v,int low,int high){
    int pivot = v[high];
    int i = (low-1);
    for(int j = low;j <= high -1;j++){
        if(v[j]<pivot){
            i++;
            swap(v[i],v[j]);
        }
    }
    swap(v[i+1],v[high]);
    return(i+1); 
}

void quickSort(vector<int>& v,int low,int high){
    if(low < high){
        int pi = partition(v,low,high);

        quickSort(v,low,pi-1);
        quickSort(v,pi+1,high);
    }
}


vector<int> filter(vector<int>& v,int n){
    int best = -1,bestCount = 0;
    for(int i = 0;i < n;i++){
        int total = 0;
        for(int j = 0; j < n;j++){
            if(v[j]%v[i]==0){
                total++;
            }
        }
        if(total > bestCount){
            bestCount = total;
            best = v[i];
        }
    }

    vector<int> res;
    for(int x: v){
        if(x % best == 0){
            res.push_back(x);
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
        for(auto &e:v){
            cin>>e;
        }
        quickSort(v,0,n-1);
        vector<int> res = filter(v, n);

        cout << n-(int)res.size() << "\n";

    }
    return 0;
}
