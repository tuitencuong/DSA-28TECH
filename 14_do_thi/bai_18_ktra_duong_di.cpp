#include<bits/stdc++.h>
using namespace std;
int n,m,s,t;
int visited[2005];
int danhdau[2005];
int dem=0;
vector<int> adj[2005];
void nhap(){
    cin>>n>>m;
    for(int i=1;i<=m;i++){
        int x,y;
        cin>>x>>y;
        adj[x].push_back(y);
        adj[y].push_back(x);
    }
}
void DFS(int u){
    visited[u]=1;
    danhdau[u]=dem;
    for(auto x:adj[u]){
        if(!visited[x]){
            DFS(x);
        }
    }
}
int main(){
    nhap();
    int q; cin>>q;
    for(int i=1;i<=n;i++){
        if(!visited[i]){
            ++dem;
            DFS(i);
        }
    }
    while(q--){
        cin>>s>>t;
        if(danhdau[s]==danhdau[t])  cout<<1<<endl;
        else cout<<-1<<endl;
    }
}