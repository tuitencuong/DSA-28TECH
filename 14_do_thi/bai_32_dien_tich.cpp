#include<bits/stdc++.h>
using namespace std;
using ll=long long;
#define cuongmixi ios_base::sync_with_stdio(false); cin.tie(NULL);
int n,m;
char a[2005][2005];
int dx[4]={-1,0,0,1};
int dy[4]={0,-1,1,0};
int dem=0;
void DFS(int i,int j){
    ++dem;
    a[i][j]='#';
    for(int k=0;k<4;k++){
        int i1=i+dx[k];
        int j1=j+dy[k];
        if(i1>=0&&i1<n&&j1>=0&&j1<m&&a[i1][j1]=='.'){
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
            if(a[i][j]=='.'){
                dem=0;
                DFS(i,j);
                cout<<dem<<' ';
            }
        }
    }
}