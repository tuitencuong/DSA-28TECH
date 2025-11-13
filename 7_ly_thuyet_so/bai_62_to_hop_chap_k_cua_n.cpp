#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll mod=1e9+7;
ll binpow(ll a,ll b,ll mod){
    if(b==0) return 1;
    ll x=binpow(a,b/2,mod);
    if(b%2==0) return x%mod*x%mod%mod;
    return (x%mod*x%mod%mod)*(a%mod)%mod;
}
ll gt[1000005];
void giai_thua(){
    gt[0]=gt[1]=1;
    for(int i=2;i<=1000000;i++){
        gt[i]=gt[i-1]*i;
        gt[i]%=mod;
    }
}
int main(){
    giai_thua();
    int n,k;
    cin>>n>>k;
    ll x1=gt[n];
    x1=x1*binpow(gt[k],mod-2,mod)%mod;
    x1%=mod;
    x1=x1*binpow(gt[n-k],mod-2,mod)%mod;
    x1%=mod;
    cout<<x1;
}