#include<bits/stdc++.h>
using namespace std;
using ll=long long;
bool check(int a[],int n,int t,ll time){
    ll ans=0;
    for(int i=0;i<n;i++){
        ans+=time/a[i];
        if(ans>=t) return 1;
    }
    return 0;
}
int main(){
    int n,t;
    cin>>n>>t;
    int a[n];
    for(int i=0;i<n;i++) cin>>a[i];
    ll l=0,r=LONG_LONG_MAX;
    ll ans=-1;
    while(l<=r){
        ll m=(l+r)/2;
        if(check(a,n,t,m)){
            ans=m;
            r=m-1;
        }
        else{
            l=m+1;
        }
    }
    cout<<ans;
}