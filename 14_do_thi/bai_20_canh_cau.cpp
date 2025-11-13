#include<bits/stdc++.h>
using namespace std;
#define cuongmixi ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0); 
int visited[2005];
int n,m,s,t;
vector<int> adj[2005];
vector<pair<int,int>> dscanh;
void nhap(){
    cin>>n>>m;
    for(int i=1;i<=m;i++){
        int x,y;
        cin>>x>>y;
        adj[x].push_back(y);
        adj[y].push_back(x);
        dscanh.push_back({x,y});
    }
}
void DFS(int u,int s,int t){
    visited[u]=1;
    for(auto v:adj[u]){
        if((u==s&&v==t)||(u==t&&v==s)){
            continue;
        }
        if(!visited[v]){
            DFS(v,s,t);
        }
    }
}
int tplt(int s,int t){
    int dem=0;
    for(int i=1;i<=n;i++){
        if(!visited[i]){
            ++dem;
            DFS(i,s,t);
        }
    }
    return dem;
}
int canh_cau(){
    int dem=0;
    int cc=tplt(0,0);
    for(pair<int,int> x:dscanh){
        s=x.first; t=x.second;
        memset(visited,0,sizeof(visited));
        if(cc<tplt(s,t)){
            ++dem;
        }
    }
    return dem;
}
int main(){
    cuongmixi;
    nhap();
    cout<<canh_cau();
}