#include<bits/stdc++.h>
using namespace std;
using ll=long long;
#define cuongmixi ios_base::sync_with_stdio(false); cin.tie(NULL);
int n,m;
int d[2005];
vector<int> adj[2005];
int visited[2005];
int res=0;
void nhap(){
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>d[i];
    }
    for(int i=0;i<n-1;i++){
        int x,y; cin>>x>>y;
        adj[x].push_back(y);
        adj[y].push_back(x);
    }
}
void DFS(int u, int lt){
    visited[u]=1;
    int ok=0;
    for(int v:adj[u]){
        if(!visited[v]){
            ok=1;
            if(d[v]==1&&lt+1<=m){
                DFS(v,lt+1);
            }
            else if(d[v]==0){
                DFS(v,0);
            }
        }
    }
    if(!ok) ++res;
}
int main(){
    cuongmixi;
    nhap();
    DFS(1,d[1]);
    cout<<res;
}