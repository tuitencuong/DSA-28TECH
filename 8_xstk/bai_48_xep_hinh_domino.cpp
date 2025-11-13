#include<bits/stdc++.h>
using namespace std;
using ll=long long;
bool check(ll a,ll b,ll dk,ll m){
    return (m/a)*(m/b)>=dk;
}
int main(){
    ll a,b,n;
    cin>>a>>b>>n;
    ll l=0,r=max(a,b)*n;
    ll res=0;
    while(l<=r){
        ll m=(l+r)/2;
        if(check(a,b,n,m)){
            res=m;
            r=m-1;
        }
        else l=m+1;
    }
    cout<<res;
}