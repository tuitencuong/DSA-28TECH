#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int n;
char a[2005][2005];
int mod=1e9+7;
ll dp[2005][2005];
int main(){
    cin>>n;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            cin>>a[i][j];
        }
    }
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            if(i==1&&j==1){
                if(a[i][j]=='.') dp[i][j]=1;
                else dp[i][j]=0;
            }
            else{
                if(a[i][j]=='.'){
                    dp[i][j]+=dp[i-1][j]+dp[i][j-1];
                    dp[i][j]%=mod;
                }
                else dp[i][j]=0;
            }
        }
    }
    cout<<dp[n][n];
}