#include<bits/stdc++.h>
using namespace std;
int n,a[1005];
int sum=0,ok=0;
void Try(int bd,int sub_sum){
    if(ok) return;
    for(int j=bd;j<=n;j++){
        if(sub_sum+a[j]<=sum){
            if(sub_sum+a[j]==sum) ok=1;
            else Try(j+1,sub_sum+a[j]);
        }
    }
}
int main(){
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        sum+=a[i];
    }
    if(sum%2==0){
        sum/=2;
        Try(1,0);
        if(ok) cout<<1;
        else cout<<0;
    }
    else cout<<0;
    
}