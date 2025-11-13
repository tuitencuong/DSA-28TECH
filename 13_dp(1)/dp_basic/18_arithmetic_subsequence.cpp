#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define cuongmixi ios_base::sync_with_stdio(false); cin.tie(NULL);

int main(){
    cuongmixi;
    int n; cin>>n;
    int a[n];
    for(int i=0;i<n;i++) cin>>a[i];
    vector<unordered_map<int,int>> dp(n);
    // chi so + cong sai
    int max1=0;
    for(int i=1;i<n;i++){
        for(int j=0;j<i;j++){
                int d=a[i]-a[j];
                if(dp[j].find(d)!=dp[j].end()){
                    dp[i][d]=dp[j][d]+1;
                }
                else dp[i][d]=2;
                max1=max(max1,dp[i][d]);
        }
    }
    cout<<max1;
}