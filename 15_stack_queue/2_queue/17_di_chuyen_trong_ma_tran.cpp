#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define cuongmixi ios_base::sync_with_stdio(false); cin.tie(NULL);
int n,m;
int a[2005][2005];
int vs[2005][2005];
int bfs(int i,int j){
    queue<pair<pair<int,int>,int>> q;
    q.push({{1,1},0});
    vs[1][1]=1;
    while(!q.empty()){
        pair<pair<int,int>,int> x=q.front(); q.pop();
        i=x.first.first,j=x.first.second;
        int d=x.second;
        if(i==n&&j==m) return d;
        if(i+a[i][j]>0&&i+a[i][j]<=n&&!vs[i+a[i][j]][j]){
            q.push({{i+a[i][j],j},d+1});
            vs[i+a[i][j]][j]=1;
        }
        if(j+a[i][j]>0&&j+a[i][j]<=m&&!vs[i][j+a[i][j]]){
            q.push({{i,j+a[i][j]},d+1});
            vs[i][j+a[i][j]]=1;
        }
    }
    return -1;
}
int main(){
    cuongmixi;
    int t; cin>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            for(int j=1;j<=m;j++){
                cin>>a[i][j];
            }
        }
        memset(vs,0,sizeof(vs));
        cout<<bfs(1,1)<<endl;
    }
}