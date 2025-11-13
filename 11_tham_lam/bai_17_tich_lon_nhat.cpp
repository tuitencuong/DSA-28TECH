#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int main(){
    int n; cin>>n;
    ll a[n];
    vector<ll> duong,am;
    for(int i=0;i<n;i++){
        cin>>a[i];
        if(a[i]<0) am.push_back(a[i]);
        else if(a[i]>0)duong.push_back(a[i]);
    }
    if(duong.size()!=0) sort(duong.begin(),duong.end(),greater<ll>());
    if(am.size()!=0) sort(am.begin(),am.end());
    ll x1=0,x2=0,x3=0,x4=0;
    if(duong.size()>=2){
        if(duong.size()>2){
            x4=duong[0]*duong[1]*duong[2];
        }
        else{
            x1=duong[0]*duong[1];
        }
        if(am.size()!=0) x3=am[0]*am[1]*duong[0];
    }
    if(am.size()>2){
        x2=am[0]*am[1];
    }
    cout<<max({x1,x2,x3,x4});
}

    