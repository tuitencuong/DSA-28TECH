#include<bits/stdc++.h>
using namespace std;
using ll=long long;
#define cuongmixi ios_base::sync_with_stdio(false); cin.tie(NULL);
int n;
int visited[2005],parent[2005];
vector<int> adj[2005];
void nhap(){
    cin>>n;
    for(int i=0;i<n-1;i++){
        int x,y; cin>>x>>y;
        adj[x].push_back(y);
    }
}
void BFS(int u){
    queue<int> q;
    q.push(u);
    visited[u]=1;
    while(!q.empty()){
        u=q.front(); q.pop();
        for(int v:adj[u]){
            if(!visited[v]){
                visited[v]=1;
                q.push(v);
                parent[v]=parent[u]+1;
            }
        }
    }
}
int main(){
    nhap();
    BFS(1);
    for(int i=1;i<=n;i++){
        cout<<parent[i]<<' ';
    }
}