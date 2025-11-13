#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int mod=1e9+7;
int prime[1000005];
void sang(){
    for(int i=2;i<=1000004;i++){
        prime[i]=i;
    }
    for(int i=2;i<=sqrt(1000004);i++){
        if(prime[i]==i){
            for(int j=i*i;j<=1000004;j+=i){
                if(prime[j]==j) prime[j]=i;
            }
        }
    }
}
int main(){
    sang();
    int n;
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    unordered_map<int,ll> um;
    for(int i=0;i<n;i++){
        while(a[i]!=1){
            int x=prime[a[i]];
            ll dem=0;
            while(a[i]%x==0){
                ++dem;
                a[i]/=x;
            }
            um[x]+=dem;
        }
    }
    ll tich=1;
    for(auto x:um){
        tich*=(x.second+1);
        tich%=mod;
    }
    cout<<tich;
}
