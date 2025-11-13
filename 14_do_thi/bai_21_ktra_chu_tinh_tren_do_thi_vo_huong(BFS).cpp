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
void BFS(int u){
    queue<int> q;
    q.push(u);
    visited[u]=1;
    while(!q.empty()){
        int x=q.front(); q.pop();
        for(int y:adj[x]){
            if(!visited[y]){
                visited[y]=1;
                q.push(y);
                parent[y]=x;
            }
            else if(y!=parent[x]){
                ok=1; return;
            }
        }
    }
}
int main(){
    nhap();
    for(int i=1;i<=n;i++){
        if(!visited[i]){
            BFS(i);
            if(ok){
            cout<<1; return 0;
            }
        }
    }
    cout<<0;
}