#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int main(){
    int n,m,k;
    cin>>n>>m>>k;
    ll a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    vector<pair<int,pair<int,int>>> ve;
    for(int i=0;i<m;i++){
        int x,y,z;
        cin>>x>>y>>z;
        --x;--y;
        ve.push_back({x,{y,z}});
    }
    int d[n];
    for(int i=0;i<n;i++){
        if(i==0) d[i]=a[i];
        else d[i]=a[i]-a[i-1];
    }
    while(k--){
        int l,r;
        cin>>l>>r;
        --l;--r;
        for(int i=l;i<=r;i++){
            d[ve[i].first]+=ve[i].second.second;
            d[ve[i].second.first+1]-=ve[i].second.second;
        }
    }
    for(int i=0;i<n;i++){
        if(i==0) a[i]=d[i];
        else a[i]=a[i-1]+d[i];
    }
    for(int i=0;i<n;i++){
        cout<<a[i]<<' ';
    }
    
}