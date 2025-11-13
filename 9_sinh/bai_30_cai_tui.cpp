#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll dp[2005][2005];
int main(){
    int n,v;
    cin>>n>>v;
    int w[n+1],c[n+1];
    for(int i=1;i<=n;i++) cin>>w[i];
    for(int i=1;i<=n;i++) cin>>c[i];
    dp[0][0]=0;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=v;j++){
            if(j>=w[i]){
                dp[i][j]=max(c[i]+dp[i-1][j-w[i]],dp[i-1][j]);
            }
            else dp[i][j]=dp[i-1][j];
        }
    }
    cout<<dp[n][v];
}
