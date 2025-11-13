#include<bits/stdc++.h>
using namespace std;
int visited[2005];
int n,m;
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
    for(auto x:adj[u]){
        if(!visited[x]){
            DFS(x);
        }
    }
}
int tplt(){
    int dem=0;
    for(int i=1;i<=n;i++){
        if(!visited[i]){
            ++dem;
            DFS(i);
        }
    }
    return dem;
}
int dinh_tru(){
    int dem=0;
    int dt=tplt();
    for(int i=1;i<=n;i++){
        memset(visited,0,sizeof(visited));
        visited[i]=1;
        if(dt<tplt()){
            ++dem;
        }
    }
    return dem;
}
int main(){
    nhap();
    cout<<dinh_tru();
}