#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll f[60];
void ktao(){
    f[1]=1,f[2]=1,f[3]=2;
    for(int i=4;i<=61;i++){
        f[i]=f[i-1]+f[i-2]+f[i-3];
    }
}
string fibo(int n,ll k){
    if(n==1) return "28tech";
    if(n==2) return "C++";
    if(n==3) {
        if(k==1) return "DSA";
        if(k==2) return "JAVA";
    }
    // nam trai 
    if(k<=f[n-3]) return fibo(n-3,k);
    // nam giua
    if(k<=f[n-2]+f[n-3]) return fibo(n-2,k-f[n-3]);
    // nam phai
    return fibo(n-1,k-f[n-2]-f[n-3]);
}
int main(){
    ktao();
    int t;
    cin>>t;
    while(t--){
        int n;
        ll k;
        cin>>n>>k;
        cout<<fibo(n,k)<<endl;
    }
}