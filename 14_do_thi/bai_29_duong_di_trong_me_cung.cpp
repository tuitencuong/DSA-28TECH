#include<bits/stdc++.h>
using namespace std;
using ll=long long;
#define cuongmixi ios_base::sync_with_stdio(false); cin.tie(NULL);
int n,s,t,u,v;
int a[2005][2005];
int dx[8]={-2,-2,-1,-1,1,1,2,2};
int dy[8]={-1,1,-2,2,-2,2,-1,1};
int BFS(int i,int j){
    queue<pair<pair<int,int>,int>> q;
    q.push({{i,j},0});
    a[i][j]=0;
    while(!q.empty()){
        pair<pair<int,int>,int> x=q.front(); q.pop();
        i=x.first.first; j=x.first.second; 
        int d=x.second;
        if(i==u&&j==v) return d;
        for(int k=0;k<8;k++){
            int i1=i+dx[k];
            int j1=j+dy[k];
            if(i1>=0&&i1<n&&j1>=0&&j1<n&&a[i1][j1]==1){
                a[i1][j1]=0;
                q.push({{i1,j1},d+1});
            }
        }
    }
    return -1;
}
int main(){
    cuongmixi;
    cin>>n>>s>>t>>u>>v;
    --s;--t;--u;--v;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>>a[i][j];
        }
    }
    cout<<BFS(s,t);
}
