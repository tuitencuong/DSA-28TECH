#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int dp[2005][2005];
int main(){
    string s,t;
    cin>>s>>t;
    int n=s.size(),m=t.size();
    s="@"+s;
    t="@"+t;
    dp[0][0]=0;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            if(s[i]==t[j]){
                dp[i][j]=dp[i-1][j-1]+1;
            }
            else{
                dp[i][j]=max(dp[i-1][j],dp[i][j-1]);
            }
        }
    }
    cout<<dp[n][m];
}