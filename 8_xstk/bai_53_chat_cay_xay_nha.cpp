#include<bits/stdc++.h>
using namespace std;
using ll=long long;
bool check(int a[],int n,int l,ll h){
    ll ans=0;
    for(int i=0;i<n;i++){
        if(a[i]>h) ans+=a[i]-h;
        if(ans>=l) return 1;
    }
    return 0;
}
int main(){
    int n,l;
    cin>>n>>l;
    int a[n];
    for(int i=0;i<n;i++) cin>>a[i];
    ll left=0,right=1e18;
    ll ans=-1;
    while(left<=right){
        ll m=(left+right)/2;
        if(check(a,n,l,m)){
            ans=m;
            left=m+1;
        }
        else right=m-1;
    }
    cout<<ans;
}