#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int mod=1e9+7;
ll gt[(int)1e6];
void giai_thua(){
    gt[0]=gt[1]=1;
    for(int i=2;i<=1e6;i++){
        gt[i]=gt[i-1]*i;
        gt[i]%=mod;
    }
}
ll binpow(ll a,ll b, int mod){
    if(b==0) return 1;
    ll x=binpow(a,b/2,mod);
    if(b%2==0) return x%mod*x%mod%mod;
    return (x%mod*x%mod%mod)*(a%mod)%mod;
}
int main(){
    giai_thua();
    int n;
    cin>>n;
    int k[5];
    for(int i=1;i<=4;i++) cin>>k[i];
    ll hoa_qua=gt[n];
    for(int i=1;i<=4;i++){
        hoa_qua=(hoa_qua%mod)*(binpow(gt[k[i]],mod-2,mod)%mod);
        hoa_qua%=mod;
    }
    cout<<hoa_qua;
}