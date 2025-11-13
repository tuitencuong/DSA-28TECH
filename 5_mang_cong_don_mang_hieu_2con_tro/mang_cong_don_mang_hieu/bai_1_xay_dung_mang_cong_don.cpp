#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int main(){
    int n;
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++) cin>>a[i];
    ll f[n];
    for(int i=0;i<n;i++){
        if(i==0) f[i]=a[i];
        else{
            f[i]=a[i]+f[i-1];
        }
    }
    for(int i=0;i<n;i++){
        cout<<f[i]<<' ';
    }
}