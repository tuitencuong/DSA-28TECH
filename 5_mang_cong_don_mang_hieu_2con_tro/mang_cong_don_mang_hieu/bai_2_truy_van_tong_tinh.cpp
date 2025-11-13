#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int main(){
    int n,q;
    cin>>n>>q;
    int a[n];
    for(int i=0;i<n;i++) cin>>a[i];
    ll f[n];
    for(int i=0;i<n;i++){
        if(i==0) f[i]=a[i];
        else f[i]=a[i]+f[i-1];
    }
    while(q--){
        int l,r;
        cin>>l>>r;
        if(l==0) cout<<f[r]<<endl;
        else cout<<f[r]-f[l-1]<<endl;
    }
}