#include<bits/stdc++.h>
using namespace std;
using ll=long long;
bool binary_search(int a[],int n,int k){
    int l=0,r=n-1;
    while(l<r){
        int mid=(l+r)/2;
        if(a[mid]==k){
            return 1;
        }
        else if(a[mid]>k){
            r=mid;
        }
        else {
            l=mid+1;
        }
    }
    return 0;
}
int main(){ 
    int n,k;
    cin>>n>>k;
    int a[n];
    for(int i=0;i<n;i++) cin>>a[i];
    if(binary_search(a,n,k)) cout<<"YES";
    else cout<<"NO";
}