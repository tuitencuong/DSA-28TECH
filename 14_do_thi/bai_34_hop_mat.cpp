#include<bits/stdc++.h>
using namespace std;
using ll=long long;
#define cuongmixi ios_base::sync_with_stdio(false); cin.tie(NULL);
int k,n,m;
vector<int> adj[2005];
vector<int> team;
int visited[2005],d[2005];
void nhap(){
    cin>>k>>n>>m;
    for(int i=0;i<k;i++){
        int x; cin>>x;
        team.push_back(x);
    }
    for(int i=0;i<m;i++){
        int x,y; cin>>x>>y;
        adj[x].push_back(y);
    }
}
void DFS(int u){
    visited[u]=1;
    d[u]++;
    for(int v:adj[u]){
        if(!visited[v]){
            DFS(v);
        }
    }
}
int main(){
    cuongmixi;
    nhap();
    for(int x:team){
        memset(visited,0,sizeof(visited));
        DFS(x);
    }
    int dem=0;
    for(int i=1;i<=n;i++){
        if(d[i]==team.size()) ++dem;
    }
    cout<<dem;
}