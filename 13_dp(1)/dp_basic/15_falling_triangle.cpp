#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define cuongmixi ios_base::sync_with_stdio(false); cin.tie(NULL);
int a[505][505];

int main(){
    cuongmixi;
    int n;
    cin>>n;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            cin>>a[i][j];
        }
    }
    vector<vector<int>> dp(n+1,vector<int>(n+1,1e9));
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            if(i==1) dp[i][j]=a[i][j];
            else{
                dp[i][j]=min(dp[i-1][j],dp[i-1][j-1])+a[i][j];
            }
        }
    }
    int min1=1e9;
    for(int i=1;i<=n;i++){
        min1=min(dp[n][i],min1);
    }
    cout<<min1;
}