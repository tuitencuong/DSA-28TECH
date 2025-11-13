#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int main(){
    int n,q;
    cin>>n>>q;
    int a[n];
    for(int i=0;i<n;i++) cin>>a[i];
    ll d[n];
    for(int i=0;i<n;i++){
        if(i==0) d[i]=a[i];
        else d[i]=a[i]-a[i-1];
    }
    while(q--){
        int l,r,val;
        cin>>l>>r>>val;
        d[l]+=val;
        if(r+1<n) d[r+1]-=val;
    }
    for(int i=0;i<n;i++){
        if(i==0) a[i]=d[i];
        else a[i]=a[i-1]+d[i];
    }
    for(auto x:a) cout<<x<<' ';
}
