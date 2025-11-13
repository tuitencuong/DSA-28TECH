#include<bits/stdc++.h>
using namespace std;
using ll=long long;
bool check(int a[],int n,int dk,double m){
    ll ans=0;
    for(int i=0;i<n;i++){
        ans+=(int)(a[i]/m);
    }
    return ans>=dk;
}
int main(){
    int n,k;
    cin>>n>>k;
    int a[n];
    for(int i=0;i<n;i++) cin>>a[i];
    double l=0,r=1e9;
    double ans;
    for(int i=0;i<=60;i++){
        double m=(l+r)/2;
        if(check(a,n,k,m)){
            ans=m;
            l=m;
        }
        else r=m;
    }
    cout<<fixed<<setprecision(6)<<ans;
}