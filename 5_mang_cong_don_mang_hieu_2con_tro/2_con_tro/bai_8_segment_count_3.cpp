#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define int ll
#define cuongmixi ios_base::sync_with_stdio(false); cin.tie(NULL);
int dp[1000001];
void test(){
    int n,k; cin>>n>>k;
    int a[n+1];
    for(int i=0;i<n;i++) cin>>a[i];
    int cnt=0,ans=0,l=0;
    for(int r=0;r<n;r++){
        if(!dp[a[r]]) ++cnt;
        dp[a[r]]++;
        while(cnt>k){
            dp[a[l]]--;
            if(!dp[a[l]]) --cnt;
            ++l;
        }
        ans+=r-l+1;
    }
    cout<<ans;
}

signed main(){
    cuongmixi;
    int t; t=1;
    // cin>>t;
    while(t--){
        test();
    }
}