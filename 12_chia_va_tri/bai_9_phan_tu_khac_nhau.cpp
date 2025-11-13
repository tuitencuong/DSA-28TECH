#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int main(){
    int n;
    cin>>n;
    int a[n],b[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    for(int i=0;i<n-1;i++){
        cin>>b[i];
    }
    int idx=0;
    while(idx<n-1){
        if(a[idx]!=b[idx]){
            cout<<a[idx];
            return 0;
        }
        ++idx;
    }
    cout<<a[idx];
}