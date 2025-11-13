#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int main(){
    int n;
    cin>>n;
    ll a[n];
    ll dp[n];
    for(int i=0;i<n;i++) cin>>a[i];
    // memset(dp,0,sizeof(dp));
    dp[0]=a[0];
    ll max1=INT_MIN;
    for(int i=1;i<n;i++){
        dp[i]=max(a[i],dp[i-1]+a[i]);
        max1=max(max1,dp[i]);
    }
    cout<<max1;
}