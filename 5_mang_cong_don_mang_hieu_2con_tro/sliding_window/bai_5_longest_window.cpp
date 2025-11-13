#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define int ll
#define cuongmixi ios_base::sync_with_stdio(false); cin.tie(NULL);
void test(){
    map<char,int> a;
    string s; cin>>s;
    int l=0,cnt=0,ans=0;
    for(int r=0;r<s.size();r++){
        if(!a[s[r]]) ++cnt;
        a[s[r]]++;
        if(cnt==(r-l+1)){
            ans=max(ans,r-l+1);
        }
        while(cnt>(r-l+1)){
            a[s[l]]--;
            if(!a[s[l]]) --cnt;
            ++l;
        }
        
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