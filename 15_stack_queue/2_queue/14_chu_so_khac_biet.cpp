#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define cuongmixi ios_base::sync_with_stdio(false); cin.tie(NULL);
vector<int> truong_hop(int n){
    vector<int> ve,tmp(6,0);
    while(n){
        tmp[n%10]=1;
        n/=10;
    }
    for(int i=0;i<=5;i++){
        if(!tmp[i]){
            ve.push_back(i);
        }
    }
    return ve;
}
int main(){
    cuongmixi;
    int t; cin>>t;
    while(t--){
        ll l,r; cin>>l>>r;
        ll dem=0;
        queue<int> q;
        unordered_map<ll,ll> mp;
        mp[0]=1;
        q.push(0);
        while(!q.empty()){
            int x=q.front(); q.pop();
            if(x>=l){
                if(x>r) break;
                else ++dem;
            }
            vector<int> ve=truong_hop(x);
            for(ll y:ve){
                if(!mp[x*10+y]){
                    mp[x*10+y]=1;
                    q.push(x*10+y);
                }

            }
        }
        cout<<dem<<endl;
    }
}