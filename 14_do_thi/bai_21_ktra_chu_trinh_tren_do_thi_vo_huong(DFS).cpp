#include<bits/stdc++.h>
using namespace std;
vector<int> adj[2005];
int n,m;
int visited[2005];
int parent[2005];
int ok=0;
void nhap(){
    cin>>n>>m;
    for(int i=1;i<=m;i++){
        int x,y; cin>>x>>y;
        adj[x].push_back(y);
        adj[y].push_back(x);
    }
}
void DFS(int u){
    visited[u]=1;
    for(int v:adj[u]){
        if(!visited[v]){
            parent[v]=u;
            DFS(v);
        }
        else if(v!=parent[u]) {
            ok=1; return;
        }
    }
}
int main(){
    nhap();
    for(int i=1;i<=n;i++){
        if(!visited[i]){
            DFS(i);
            if(ok){
            cout<<1; return 0;
            }
        }
    }
    cout<<0;
}