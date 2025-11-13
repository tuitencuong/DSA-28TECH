#include<bits/stdc++.h>
using namespace std;
using ll=long long;
#define cuongmixi ios_base::sync_with_stdio(false); cin.tie(NULL);
int n,m;
vector<int> adj[2005];
int visited[2005];
void nhap(){
    cin>>n>>m;
    for(int i=0;i<m;i++){
        int x,y; cin>>x>>y;
        adj[x].push_back(y);
        adj[y].push_back(x);
    }
}
void DFS(int u){
    visited[u]=1;
    for(int v:adj[u]){
        if(!visited[v]){
            DFS(v);
        }
    }   
}
int tplt(){
    int dem=0;
    for(int i=1;i<=n;i++){
        if(!visited[i]){
            DFS(i);
            ++dem;
        }
    }
    return dem;
}
int vicecity(){
    int dem=0;
    int c=tplt();
    for(int i=1;i<=n;i++){
        memset(visited,0,sizeof(visited));
        visited[i]=1;
        if(tplt()>c) ++dem; 
    }
    return dem;
}
int main(){
    cuongmixi;
    nhap();
    cout<<vicecity();
}