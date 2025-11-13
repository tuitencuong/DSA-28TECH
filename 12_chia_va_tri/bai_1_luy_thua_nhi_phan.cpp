#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int mod=1e9+7;
ll binpow(int a,int b){
    if(b==0) return 1;
    ll x=binpow(a,b/2);
    if(b%2==0) return (x%mod)*(x%mod)%mod;
    return  (x%mod)*(x%mod)%mod*(a%mod)%mod;
}
int main(){
    int n,k;
    cin>>n>>k;
    cout<<binpow(n,k);
}