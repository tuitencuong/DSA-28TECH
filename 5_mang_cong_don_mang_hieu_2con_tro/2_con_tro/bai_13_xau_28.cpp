#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define int ll
#define cuongmixi ios_base::sync_with_stdio(false); cin.tie(NULL);

void test(){
    string s; cin>>s;
    int x,y,n; cin>>x>>y;
    n=s.size();
    s=" "+s;
    vector<int> cnt2(n+1,0);
    vector<int> cnt8(n+1,0);
    int dem2=0,dem8=0;
    for(int i=1;i<=n;i++){
        if(s[i]=='2') dem2++;
        else dem8++;
        cnt2[i]=dem2;
        cnt8[i]=dem8;
    }
    int l=0,ans=0;
    for(int r=1;r<=n;r++){
        while(cnt2[r]-cnt2[l]>x||cnt8[r]-cnt8[l]>y){
            ++l;
        }
        ans=max(ans,r-l);
    }
    cout<<ans;
}

signed main(){
    cuongmixi;
    int t; t=1;
    // cin>>t;
    while(t--){
        test();
    }
}