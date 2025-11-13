#include<bits/stdc++.h>
using namespace std;
using ll=long long;
#define cuongmixi ios_base::sync_with_stdio(false); cin.tie(NULL);
int n,m;
vector<int> adj[2005];
int visited[2005];
int cnt=0;
void DFS(int u){
    visited[u]=1;
    ++cnt;
    for(int v:adj[u]){
        if(!visited[v]){
            DFS(v);
        }
    }
}
void nhap(){
    cin>>n>>m;
    for(int i=0;i<m;i++){
        int x,y; cin>>x>>y;
        adj[x].push_back(y);
        adj[y].push_back(x);
    }
}
int main(){
    cuongmixi;
    nhap();
    int canh_hh=0;
    for(int i=1;i<=n;i++){
        if(!visited[i]){
            cnt=0;
            DFS(i);
            canh_hh+=(cnt)*(cnt-1)/2;
        }
    }
    if(canh_hh==m) cout<<"YES";
    else cout<<"NO";
}