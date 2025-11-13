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
                truyvet[y]=x;
            }
        }
    }
}
int main(){
    nhap();
    BFS(s);
    if(!visited[t]){
        cout<<-1;
    }
    else{
        vector<int> res;
        while(s!=t){
            res.push_back(t);
            t=truyvet[t];
        }
        res.push_back(s);
        reverse(res.begin(),res.end());
        for(auto x:res) cout<<x<<' ';
    }
}