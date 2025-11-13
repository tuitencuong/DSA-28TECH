#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int mod=1e9+7;
int main(){
    int n;
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++) cin>>a[i];
    ll number=0;
    for(int i=0;i<n;i++){
        number=number*10+a[i];
        number%=mod;
    }
    cout<<number;
}