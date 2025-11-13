#include<bits/stdc++.h>
using namespace std;
int n=8,x[100],cot[1005],xuoi[1005],nguoc[1005];
int a[1005][1005],ans=0;
void Try(int i){
    if(i==n+1){
        int sum=0;
        for(int k=1;k<=n;k++){
            sum+=a[k][x[k]];
        }
        ans=max(ans,sum);
    }
    for(int j=1;j<=n;j++){
        if(!cot[j]&&!xuoi[i-j+n]&&!nguoc[i+j-1]){
            x[i]=j; cot[j]=xuoi[i-j+n]=nguoc[i+j-1]=1;
            Try(i+1);
            cot[j]=xuoi[i-j+n]=nguoc[i+j-1]=0;
        }
    }
}
int main(){
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            cin>>a[i][j];
        }
    }
    Try(1);
    cout<<ans;
}