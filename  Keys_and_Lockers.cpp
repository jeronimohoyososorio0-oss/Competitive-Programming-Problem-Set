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

int white(vector<int> v,int n){
    int min = 0;
    quickSort(v,0,n-1);
    for(int i = 0;i < n;i++){
        if((v[i]!= 2)&&(v[i]!=5)&&(v[i]!=8)&&(v[i]!=11)&&(v[i]!=14)){
            min = v[i];
            break;
        }else{
            min = -1;
        }
    }
    return min;

    
}


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;cin>>t;
    while(t--){
        int n;cin>>n;
        vector<int> v(n);
        for(auto &e:v)cin>>e;
        cout<<white(v,n);
        cout<<'\n';
    }
    return 0;
}