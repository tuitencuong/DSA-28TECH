#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int mod=1e9+7;
int main(){
    int n,x;
    cin>>n>>x;
    vector<int> a(n);
    for(int i=0;i<n;i++) cin>>a[i];
    vector<ll> dp(x+1,0);
    dp[0]=1;
    // bài toán con là tìm số cách để tạo ra tổng trc đó
    // vd 3=2+1 thì phải tìm số cách để tạo ra 2 với số cách tạo ra 1
    for(int i=0;i<n;i++){
        for(int j=a[i];j<=x;j++){
            dp[j]=(dp[j]+dp[j-a[i]])%mod;
            }
        }
    cout<<dp[x];
}
