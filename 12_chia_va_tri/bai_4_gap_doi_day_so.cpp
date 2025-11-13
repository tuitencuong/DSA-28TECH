#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int xuly(int n,int k){
    ll x=pow(2,n-1);
    if(k==x) return n;
    if(k>x) return xuly(n-1,k-x);
    return xuly(n-1,k);
}
int main(){
    int n,k;
    cin>>n>>k;
    cout<<xuly(n,k);
}