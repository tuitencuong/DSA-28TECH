#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int n,m;
int a[2005][2005];
ll dp[2005][2005];
int main(){
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            cin>>a[i][j];
        }
    }
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            if(i==1&&j==1){
                dp[i][j]=a[i][j];
            }
            else{
                dp[i][j]=max({a[i][j]+dp[i-1][j-1],a[i][j]+dp[i-1][j],a[i][j]+dp[i][j-1]});
            }
        }
    }
    cout<<dp[n][m];
}