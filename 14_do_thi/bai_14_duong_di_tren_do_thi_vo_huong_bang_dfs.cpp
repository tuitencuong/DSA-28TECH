#include<bits/stdc++.h>
using namespace std;
int n,m,s,t;
int visited[2005];
int truyvet[2005];
vector<int> adj[2005];
void nhap(){
    cin>>n>>m>>s>>t;
    for(int i=1;i<=m;i++){
        int x,y; cin>>x>>y;
        adj[x].push_back(y);
        adj[y].push_back(x);
    }
    for(int i=1;i<=n;i++){
        sort(adj[i].begin(),adj[i].end());
    }
}
void DFS(int u){
    visited[u]=1;
    for(auto x:adj[u]){
        if(!visited[x]){
            DFS(x);
            truyvet[x]=u;
        }
    }
}
int main(){
    nhap();
    DFS(s);
    if(visited[t]==0){
        cout<<-1;
    }
    else{
        vector<int> res;
        while(t!=s){
            res.push_back(t);
            t=truyvet[t];
        }
        res.push_back(s);
        reverse(res.begin(),res.end());
        for(auto x:res) cout<<x<<' ';
    }
}