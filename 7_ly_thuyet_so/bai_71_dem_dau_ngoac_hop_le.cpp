#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int mod=1e9+7;
ll binpow(ll a,ll b,ll mod){
    if(b==0) return 1;
    ll x=binpow(a,b/2,mod);
    if(b%2==0) return x%mod*x%mod%mod;
    return (x%mod*x%mod%mod)*(a%mod)%mod;
}
ll gt[2000005];
void giaithua(){
    gt[0]=gt[1]=1;
    for(int i=2;i<=2000000;i++){
        gt[i]=gt[i-1]*i%mod;
        gt[i]%=mod;
    }
}
int main(){
    giaithua();
    int n;
    cin>>n;
    if(n%2!=0){
        cout<<0;
        return 0;
    }
    n/=2;
    ll tich=gt[2*n];
    tich*=binpow(gt[n+1],mod-2,mod);
    tich%=mod;
    tich*=binpow(gt[n],mod-2,mod);
    tich%=mod;
    cout<<tich;

}