#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define cuongmixi ios_base::sync_with_stdio(false); cin.tie(NULL);

int main(){
    cuongmixi;
    int n; cin>>n;
    int a[n];
    for(int i=0;i<n;i++) cin>>a[i];
    vector<ll> dp(n+1,1),cnt(n+1,1);
    for(int i=0;i<n;i++){
        for(int j=0;j<i;j++){
            if(a[i]>a[j]){
                if(dp[j]+1>dp[i]){
                    dp[i]=dp[j]+1;
                    cnt[i]=cnt[j];
                }
                else if(dp[j]+1==dp[i]){
                    cnt[i]+=cnt[j];
                }
            }
        }
    }
    ll x=*max_element(dp.begin(),dp.end());
    ll dem=0;
    for(int i=0;i<n;i++){
        if(dp[i]==x){
            dem+=cnt[i];
        }
    }
    cout<<dem;
}