#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int main(){
    int n,k,q;
    cin>>n>>k>>q;
    vector<int> d(200000);
    vector<int> a(200000);
    while(n--){
        int l,r;
        cin>>l>>r;
        --l;--r;
        d[l]++;
        d[r+1]--;
    }
    for(int i=0;i<=200000;i++){
        if(i==0) a[i]=d[i];
        else a[i]=a[i-1]+d[i];
    }
    while(q--){
        int l,r;
        cin>>l>>r;
        --l;--r;
        int dem=0;
        for(int i=l;i<=r;i++){
            if(a[i]>=k) ++dem;
        }
        cout<<dem<<endl;
    }
}