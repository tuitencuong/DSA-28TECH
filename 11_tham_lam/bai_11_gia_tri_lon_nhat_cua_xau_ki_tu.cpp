#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int main(){
    int k;
    string s;
    cin>>k>>s;
    map<char,int> mp;
    for(int i=0;i<s.size();i++){
        mp[s[i]]++;
    }
    priority_queue<int> pq;
    for(auto x:mp){
        pq.push(x.second);
    }
    while(k--&&pq.size()){
        int u=pq.top(); pq.pop();
        if(u-1>=1) pq.push(u-1);
    }
    ll sum=0;
    while(!pq.empty()){
        int u=pq.top(); pq.pop();
        sum+=1ll*u*u;
    }
    cout<<sum;
}