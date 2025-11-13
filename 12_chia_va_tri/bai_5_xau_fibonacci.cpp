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
char fibonacci(ll n,ll k){
    if(n==1) return 'A';
    if(n==2) return 'B';
    // nằm bên trái 
    if(k<=f[n-2]) return fibonacci(n-2,k);
    // nằm bên phải 
    return fibonacci(n-1,k-f[n-2]);
}
int main(){
    ktao();
    ll n,k;
    cin>>n>>k;
    cout<<fibonacci(n,k);
}