#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define cuongmixi ios_base::sync_with_stdio(false); cin.tie(NULL);

int main(){
    cuongmixi;
    int t; cin>>t;
    while(t--){
        int n; cin>>n;
        queue<ll> q;
        q.push(8);
        while(1){
            ll x=q.front(); q.pop();
            if(x%n==0){
                cout<<x<<endl;
                break;
            }
            q.push(x*10);
            q.push(x*10+8);
        }
    }
}