#include<bits/stdc++.h>
using namespace std;
int n,m;
vector<int> adj[2005];
int visited[2005];
void nhap(){
    cin>>n>>m;
    for(int i=1;i<=m;i++){
        int x,y;
        cin>>x>>y;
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
        for(auto y:adj[x]){
            if(!visited[y]){
                visited[y]=1;
                q.push(y);
            }
        }
    }
}
int tplt(){
    int dem=0;
    for(int i = 1; i <= n; i++){
    if(!visited[i]){
        BFS(i);
        ++dem;
        }
    }
    return dem;
}
int main(){
    nhap();
    cout<<tplt();
}