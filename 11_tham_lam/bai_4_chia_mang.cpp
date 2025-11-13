#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int main(){
    int n,k;
    cin>>n>>k;
    int a[n];
    for(int i=0;i<n;i++) cin>>a[i];
    sort(a,a+n);
    ll l=0,r=0;
    int tmp=n-k;
    if(tmp<k) swap(tmp,k);
    for(int i=0;i<k;i++){
        l+=a[i];
    }
    for(int i=k;i<n;i++){
        r+=a[i];
    }
    cout<<r-l;
}