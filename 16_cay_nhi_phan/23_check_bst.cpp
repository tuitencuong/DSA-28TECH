#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define cuongmixi ios_base::sync_with_stdio(false); cin.tie(NULL);
bool check(int a[],int n){
    for(int i=1;i<n;i++){
        if(a[i]<=a[i-1]) return 0;
    }
    return 1;
}
int main(){
    cuongmixi;
    int n;
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++) cin>>a[i];
    if(check(a,n)) cout<<"YES";
    else cout<<"NO";
}