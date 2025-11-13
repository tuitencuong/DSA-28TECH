#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define cuongmixi ios_base::sync_with_stdio(false); cin.tie(NULL);

int main(){
    cuongmixi;
    int n; cin>>n;
    ll a[n];
    for(int i=0;i<n;i++) cin>>a[i];
    vector<ll> dp(n+1,0);
    dp[0]=a[0];
    dp[1]=a[1];
    for(int i=2;i<n;i++){
        dp[i]=min(dp[i-1],dp[i-2])+a[i];
    }
    dp[n]=min(dp[n-1],dp[n-2]);
    cout<<dp[n];
}