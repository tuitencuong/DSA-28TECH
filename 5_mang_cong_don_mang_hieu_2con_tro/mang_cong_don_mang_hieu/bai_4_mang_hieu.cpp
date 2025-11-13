#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int main(){
    int n;
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++) cin>>a[i];
    int d[n];
    for(int i=0;i<n;i++){
        if(i==0) d[i]=a[i];
        else d[i]=a[i]-a[i-1];
    }
    for(auto x:d) cout<<x<<' ';
}