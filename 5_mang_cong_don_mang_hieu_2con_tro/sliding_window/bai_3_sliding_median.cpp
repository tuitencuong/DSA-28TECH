#include<bits/stdc++.h>
using namespace std;
int timmin(int a[],int l,int r){
    int min1=INT_MAX;
    for(int i=l;i<=r;i++){
        min1=min(min1,a[i]);
    }
    return min1;
}
int main(){
    int n,k;
    cin>>n>>k;
    int a[n];
    for(int i=0;i<n;i++) cin>>a[i];
    int min1=timmin(a,0,k-1);
    cout<<min1<<' ';
    for(int i=k;i<n;i++){
        if(a[i]<=min1) min1=a[i];
        else if(a[i-k]==min1) min1=timmin(a,i-k+1,i);
        cout<<min1<<' ';
    }
}