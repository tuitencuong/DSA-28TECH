#include<bits/stdc++.h>
using namespace std;
using ll=long long;
#define cuongmixi ios_base::sync_with_stdio(false); cin.tie(NULL);
int n,m,s;
vector<int> adj[2005];
int visited[2005];
void nhap(){
    cin>>n>>m>>s;
    for(int i=0;i<m;i++){
        int x,y; cin>>x>>y;
        adj[x].push_back(y);
        adj[y].push_back(x);
    }
    for(int i=1;i<=n;i++){
        sort(adj[i].begin(),adj[i].end());
    }
}
void BFS(int u){
    queue<int> q;
    q.push(u);
    visited[u]=1;
    while(!q.empty()){
        int u=q.front(); q.pop();
        for(int v:adj[u]){
            if(!visited[v]){
                q.push(v);
                cout<<u<<"->"<<v<<endl;
                visited[v]=1;
            }
        }
    }
}
int main(){
    cuongmixi;
    nhap();
    BFS(s);
}