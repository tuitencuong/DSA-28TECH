#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int main(){
    int n;
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++) cin>>a[i];
    sort(a,a+n);
    ll res=1;
    // giải thuật tham lam
    for(int i=0;i<n;i++){
        if(a[i]>res){
            break;
        }
        res+=a[i];
    }
    cout<<res;
}