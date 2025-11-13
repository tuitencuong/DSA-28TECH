#include<bits/stdc++.h>
using namespace std;
using ll=long long;
bool check(ll a[],ll n,ll h,ll f){
    ll ans=0;
    for(int i=0;i<n;i++){
        if(a[i]%f==0) ans+=a[i]/f;
        else ans+=a[i]/f+1;
    }
    return ans<=h;
}
int main(){
    ll n,h;
    cin>>n>>h;
    ll a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    ll l=0,r=*max_element(a,a+n);
    ll ans=1e18;
    while(l<=r){
        ll m=(l+r)/2;
        if(check(a,n,h,m)){
            ans=m;
            r=m-1;
        }
        else l=m+1;
    }
    cout<<ans;
}