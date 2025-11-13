#include<bits/stdc++.h>
using namespace std;
int n,m,a[100][100],dem=0;
int dx[2]={1,0};
int dy[2]={0,1};
void Try(int i,int j){
    if(i==n&&j==m){
        ++dem;
    }
    for(int k=0;k<2;k++){
        int i1=i+dx[k];
        int j1=j+dy[k];
        if(i1>=1&&i1<=n&&j1>=1&&j1<=m&&a[i1][j1]){
            a[i1][j1]=0;
            Try(i1,j1);
            a[i1][j1]=1;
        }
    }
}
int main(){
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            cin>>a[i][j];
        }
    }
    Try(1,1);
    cout<<dem;
}