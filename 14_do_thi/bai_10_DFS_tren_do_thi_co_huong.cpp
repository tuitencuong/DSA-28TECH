#include<bits/stdc++.h>
using namespace std;
int visited[2005];
vector<int> adj[2005];
int n,m,s;
void nhap(){
    cin>>n>>m>>s;
    for(int i=1;i<=m;i++){
        int x,y;
        cin>>x>>y;
        adj[x].push_back(y);
    }
    for(int i=1;i<=n;i++){
        sort(adj[i].begin(),adj[i].end());
    }
}
void DFS(int u){
    cout<<u<<' ';
    visited[u]=1;
    for(auto x:adj[u]){
        if(!visited[x]){
            DFS(x);
        }
    }
}
int main(){
    nhap();
    DFS(s);
}   