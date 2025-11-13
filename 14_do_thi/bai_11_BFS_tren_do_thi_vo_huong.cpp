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
        adj[y].push_back(x);
    }
    for(int i=1;i<=n;i++){
        sort(adj[i].begin(),adj[i].end());
    }
}
void BFS(int u){
    queue<int>q;
    q.push(u);
    visited[u]=1;
    while(!q.empty()){
        int x=q.front(); q.pop();
        cout<<x<<' ';
        for(auto y:adj[x]){
            if(!visited[y]){
                q.push(y);
                visited[y]=1;
            }
        }
    }
}
int main(){
    nhap();
    BFS(s);
}   