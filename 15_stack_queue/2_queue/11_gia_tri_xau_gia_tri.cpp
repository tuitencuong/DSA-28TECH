#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define cuongmixi ios_base::sync_with_stdio(false); cin.tie(NULL);

int main(){
    cuongmixi;
    int t; cin>>t;
    while(t--){
        int k; cin>>k;
        string s; cin>>s;
        map<char,ll> mp;
        for(int i=0;i<s.size();i++){
            mp[s[i]]++;
        }
        priority_queue<ll> pq;
        for(pair<char,ll> x:mp){
            pq.push(x.second);
        }
        while(k--&&pq.size()){
            ll x=pq.top(); pq.pop();
            if(x-1>=1) pq.push(x-1);
        }
        ll sum=0;
        while(!pq.empty()){
            sum+=1ll*pq.top()*pq.top();
            pq.pop();
           
        }
        cout<<sum<<endl;
    }
}