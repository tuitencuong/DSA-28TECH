#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int dp[1000007];
int main(){
    int n; cin>>n;
    int a[n];
    int max1=-1;
    for(int i=0;i<n;i++){
        cin>>a[i];
        max1=max(max1,a[i]);
        dp[a[i]]++;
    }
    for(int i=max1;i>0;i--){
        int dem=0;
        for(int j=i;j<=max1;j+=i){
            dem+=dp[j];
        }
        if(dem>=2){
            cout<<i;
            return 0;
        }
    }
    cout<<1;
}
