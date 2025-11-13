#include<bits/stdc++.h>
using namespace std;
using ll=long long;
// int mod=1e9+7;
ll binpow(ll a,ll b,int mod){
  if(b==0) return 1;
  ll x=binpow(a,b/2,mod);
  if(b%2==0) return (x%mod)*(x%mod)%mod;
  else return ((x%mod)*(x%mod)%mod*(a%mod))%mod;
}
int main(){
  int t;
  cin>>t;
  while(t--){
    int a,b,c;
    cin>>a>>b>>c;
    if(a==0&&b==0) cout<<1<<endl;
    else if(a==0) cout<<0<<endl;
    else{
      cout<<binpow(a,binpow(b,c,1e9+6),1e9+7)<<endl;
    }
  }
}
