#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll f[93];
void ktao(){
    f[1]=1,f[2]=1;
    for(int i=3;i<=92;i++){
        f[i]=f[i-1]+f[i-2];
    }
}
char binary(ll n,ll k){
    if(n==1) return '0';
    if(n==2) return '1';
    if(k<=f[n-2]) return binary(n-2,k);
    return binary(n-1,k-f[n-2]);
}
int main(){
    ktao();
    ll n,k;
    cin>>n>>k;
    cout<<binary(n,k);
}