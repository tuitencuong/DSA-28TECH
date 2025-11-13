#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define int ll
#define cuongmixi ios_base::sync_with_stdio(false); cin.tie(NULL);

void test(){
    int n,k; cin>>n>>k;
    int a[n+1];
    for(int i=0;i<n;i++) cin>>a[i];
    multiset<int> se;
    int l=0,cnt=0;
    for(int r=0;r<n;r++){
        se.insert(a[r]);
        while(*se.rbegin()-*se.begin()>k){
            se.erase(se.find(a[l]));
            ++l;
        }
        cnt+=r-l+1;
    }
    cout<<cnt;
}

signed main(){
    cuongmixi;
    int t; t=1;
    // cin>>t;
    while(t--){
        test();
    }
}