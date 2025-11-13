#include<bits/stdc++.h>
using namespace std;
#define cuongmixi ios_base::sync_with_stdio(false); cin.tie(NULL);
int n,m;
int dem=0;
int visited[2005][2005];
char a[2005][2005];
int dx[4]={-1,0,0,1};
int dy[4]={0,-1,1,0};
void DFS(int i,int j){
    visited[i][j]=1;
    for(int k=0;k<4;k++){
        int i1=i+dx[k];
        int j1=j+dy[k];
        if(i1>=0&&i1<n&&j1>=0&&j1<m&&!visited[i1][j1]&&a[i1][j1]=='.'){
            DFS(i1,j1);
        }
    }
}
int main(){
    cuongmixi;
    cin>>n>>m;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>a[i][j];
        }
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(!visited[i][j]&&a[i][j]=='.'){
                ++dem;
                DFS(i,j);
            }
        }
    }
    cout<<dem;
}