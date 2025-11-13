#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define cuongmixi ios_base::sync_with_stdio(false); cin.tie(NULL);

bool lonhon(pair<int,int> a,pair<int,int> b){
    if(a.first>b.second) return 1;
    return 0;
}
int main(){
    cuongmixi;
    int n; cin>>n;
    vector<pair<int,int>> a;
    for(int i=0;i<n;i++){
        int x,y; cin>>x>>y;
        a.push_back({x,y});
    }
    vector<ll> dp(n+1,1);
    sort(begin(a),end(a));
    for(int i=1;i<n;i++){
        for(int j=0;j<i;j++){
            if(lonhon(a[i],a[j])){
                dp[i]=max(dp[i],dp[j]+1);
            }
        }
    }
    cout<<*max_element(begin(dp),end(dp));
}