#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int main(){
    int n,s;
    cin>>n>>s;
    int a[n];
    int dp[s+1];
    memset(dp,0,sizeof dp);
    for(int i=0;i<n;i++) cin>>a[i];
    dp[0]=1;
    for(int i=0;i<n;i++){
        for(int j=s;j>=a[i];j--){
            if(dp[j-a[i]]==1){
                dp[j]=1;
            }
        }
    }
    cout<<dp[s];
}
