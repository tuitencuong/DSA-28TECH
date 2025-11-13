#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int mod=1e9+7;
ll gt[1000007];
void giai_thua(){
    gt[0]=1;
    for(int i=1;i<=1e6;i++){
        gt[i]=gt[i-1]*i;
        gt[i]%=mod;
    }
}
ll binpow(ll a,ll b,ll mod){
    if(b==0) return 1;
    ll x=binpow(a,b/2,mod);
    if(b%2==0) return x%mod*x%mod%mod;
    return (x%mod*x%mod%mod)*(a%mod)%mod;
}
int main(){
    giai_thua();
    string s;
    cin>>s;
    map<char,int> mp;
    for(int i=0;i<s.size();i++){
        mp[s[i]]++;
    }
    ll tmp=gt[s.size()];
    for(auto x:mp){
        tmp=tmp*binpow(gt[x.second],mod-2,mod)%mod;
        tmp%=mod;
    }
    cout<<tmp;
}