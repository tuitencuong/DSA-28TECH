#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int mod=1e9+7;
int main(){
    int n;
    cin>>n;
    priority_queue<ll> pq;
    for(int i=0;i<n;i++){
        int x; cin>>x;
        pq.push(x);
    }
    ll sum=0;
    while(pq.size()>1){
        ll t1=pq.top(); pq.pop();
        ll t2=pq.top(); pq.pop();
        sum+=t1%mod+t2%mod;
        sum%=mod;
        pq.push(t1+t2);
    }
    cout<<sum;
}