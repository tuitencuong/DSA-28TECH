#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define cuongmixi ios_base::sync_with_stdio(false); cin.tie(NULL);

int main(){
    cuongmixi;
    int t; cin>>t;
    while(t--){
        ll n; cin>>n;
        queue<ll> q;
        q.push(1);
        int dem=0;
        while(1){
            ll x=q.front(); q.pop();
            if(x>=n) break;
            else ++dem;
            q.push(x*10);
            q.push(x*10+1);
        }
        cout<<dem<<endl;
    }
}