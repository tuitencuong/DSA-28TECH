#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define cuongmixi ios_base::sync_with_stdio(false); cin.tie(NULL);

int main(){
    cuongmixi;
    int n,d; cin>>n>>d;
    int a[n];
    for(int i=0;i<n;i++) cin>>a[i];
    vector<unordered_map<int,int>> dp(n);
    // chi so + cong sai
    int max1=0;
    for(int i=1;i<n;i++){
        for(int j=0;j<i;j++){
                int d1=a[i]-a[j];
                if(dp[j].find(d1)!=dp[j].end()){
                    dp[i][d1]=dp[j][d1]+1;
                }
                else dp[i][d1]=2;
        }
    }
    for(int i=0;i<n;i++){
        max1=max(max1,dp[i][d]);
    }
    cout<<max1;
}