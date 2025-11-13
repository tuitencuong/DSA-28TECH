#include<bits/stdc++.h>
using namespace std;
int n,s;
int a[1005];
vector<int> ve;
int ans=INT_MAX,dem=0;;
void Try(int sum,int bd){
    if(sum==s){
        ++dem;
        ans=min(ans,(int)ve.size());
    }
    for(int j=bd;j<=n;j++){
        // nhanh can;
        if(sum+a[j]<=s&&ve.size()<ans){
            ve.push_back(a[j]);
            Try(sum+a[j],j+1);
            ve.pop_back();
        }
    }
}
int main(){
    cin>>n>>s;
    for(int i=1;i<=n;i++) cin>>a[i];
    Try(0,1);
    if(s==0){
        cout<<-1;
        return 0;
    }
    if(dem==0) cout<<-1;
    else cout<<ans;
}