#include<bits/stdc++.h>
using namespace std;
int n,k,a[2005],b[2005];
bool ok=1;
void sinh(){
    int i=k;
    while(i>0&&a[i]==n-k+i){
        --i;
    }
    if(i==0) ok=0;
    else {
        a[i]++;
        for(int j=i+1;j<=k;j++){
            a[j]=a[j-1]+1;
        }
    }
}
int main(){
    cin>>n>>k;
    
    for(int i=1;i<=k;i++){
        cin>>a[i];
        b[i]=a[i];
    }
    sinh();
    if(!ok) cout<<k;
    else{
        int dem=0;
        for(int i=1;i<=k;i++){
            if(a[i]!=b[i]) ++dem;
        }
        cout<<dem;
    }
}