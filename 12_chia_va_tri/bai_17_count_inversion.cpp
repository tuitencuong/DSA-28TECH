#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll merge(int a[],int l,int m,int r){
    int n1=m-l+1,n2=r-m;
    int x[n1],y[n2];
    ll dem=0;
    for(int i=0;i<n1;i++) x[i]=a[i+l];
    for(int i=0;i<n2;i++) y[i]=a[i+m+1]; 
    int i=0,j=0,cnt=l;
    while(i<n1&&j<n2){
        if(x[i]<=y[j]){
            a[cnt++]=x[i++];
        }
        else{
            dem+=n1-i;
            a[cnt++]=y[j++];
        }
    }
    while(i<n1) a[cnt++]=x[i++];
    while(j<n2) a[cnt++]=y[j++];
    return dem;
}
ll merge_sort(int a[],int l,int r){
    ll dem=0;
    if(l<r){
        int m=(l+r)/2;
        dem+=merge_sort(a,l,m);
        dem+=merge_sort(a,m+1,r);
        dem+=merge(a,l,m,r);
    }
    return dem;
}
int main(){
    int n;
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++) cin>>a[i];
    ll tmp=merge_sort(a,0,n-1);
    cout<<tmp;
}