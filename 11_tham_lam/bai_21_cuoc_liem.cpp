#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int main(){
    ll a,b;
    cin>>a>>b;
    ll xu,kc;
    // ưu tiên đổi cuốc
    xu=a,kc=b;
    ll cuoc_max=min(xu/2,kc);
    xu-=cuoc_max*2;
    kc-=cuoc_max;
    cuoc_max+=min(xu,kc/2);

    // ưu tiên đổi liềm 
    xu=a,kc=b;
    ll liem_max=min(xu,kc/2);
    xu-=liem_max;
    kc-=liem_max*2;
    liem_max+=min(xu/2,kc);
    cout<<max(cuoc_max,liem_max);
}