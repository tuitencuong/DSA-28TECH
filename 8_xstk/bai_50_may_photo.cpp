#include<bits/stdc++.h>
using namespace std;
using ll=long long;
bool check(ll x,ll y,ll dk,ll m){
    m-=min(x,y);
    ll res=1;
    res+=m/x;
    res+=m/y;
    return res>=dk;
}
int main(){
    ll n,x,y;
    cin>>n>>x>>y;
    ll l=0,r=LONG_LONG_MAX;
    ll ans=-1;
    while(l<=r){
        ll m=(l+r)/2;
        if(check(x,y,n,m)){
            ans=m;
            r=m-1;
        }
        else l=m+1;
    }
    cout<<ans;
}