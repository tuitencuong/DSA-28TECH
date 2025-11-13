#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int main(){
    int n,q;
    cin>>n>>q;
    ll a[n];
    for(int i=0;i<n;i++) cin>>a[i];
    vector<ll> d(n);
    while(q--){
        int l,r;
        cin>>l>>r; --l;--r;
        d[l]++;
        if(r+1<n) d[r+1]--;
    }
    ll f[n];
    for(int i=0;i<n;i++){
        if(i==0) f[i]=d[i];
        else f[i]=f[i-1]+d[i];
    }
    ll sum=0;
    sort(f,f+n,greater<ll>());
    sort(a,a+n,greater<ll>());
    for(int i=0;i<n;i++){
        sum+=f[i]*a[i];
    }
    cout<<sum;
    // for(auto x:f) cout<<x<<' ';
}