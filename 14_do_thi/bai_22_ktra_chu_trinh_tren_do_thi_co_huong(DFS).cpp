#include<bits/stdc++.h>
using namespace std;
vector<int> adj[2005];
int n,m;
int color[2005];
void nhap(){
    cin>>n>>m;
    for(int i=1;i<=m;i++){
        int x,y; cin>>x>>y;
        adj[x].push_back(y);
    }
}
bool DFS(int u){
    color[u]=1;
    for(int v:adj[u]){
        if(color[v]==0){
            if(DFS(v)) return 1;
        }
        else if(color[v]==1){
            return 1;
        }
    }
    color[u]=2;
    return 0;
}
int main(){
    nhap();
    for(int i=1;i<=n;i++){
        if(color[i]!=2){
            if(DFS(i)){
                cout<<1;
                return 0;
            }
        }
    }
    cout<<0;
}