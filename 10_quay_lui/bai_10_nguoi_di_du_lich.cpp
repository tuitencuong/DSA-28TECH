#include<bits/stdc++.h>
using namespace std;
int n;
int a[1005][1005],x[1005];
int cmin,visited[1005],dis=0,ans=INT_MAX;
int tim_min(int n){
    int min1=INT_MAX;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
                min1=min(min1,a[i][j]);
        }
    }
    return min1;
}
void Try(int i){
    if(i==n+1){
            ans=min(ans,dis+a[x[n]][1]);
        }
    for(int j=1;j<=n;j++){
        if(!visited[j]){
            x[i]=j;
            visited[j]=1;
            dis+=a[x[i-1]][x[i]];
            if(dis+(n-i+1)*cmin<ans) Try(i+1);
            visited[j]=0;
            dis-=a[x[i-1]][x[i]];
        }
    }
}
int main(){
    cin>>n;
    cmin=tim_min(n);
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            cin>>a[i][j];
        }
    }
    x[1]=1;
    visited[1]=1;
    Try(2);
    cout<<ans;
}
