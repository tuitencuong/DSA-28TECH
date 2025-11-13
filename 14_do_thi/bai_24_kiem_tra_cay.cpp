#include<bits/stdc++.h>
using namespace std;
#define cuongmixi ios_base::sync_with_stdio(false); cin.tie(NULL);
int n,m;
int parent[20005];
int sz[20005];
int find(int u){
    if(u==parent[u]) return u;
    return parent[u]=find(parent[u]);
}
bool Union(int u,int v){
    u=find(u);v=find(v);
    if(u==v) return 0;
    if(sz[u]<sz[v]) swap(u,v);
    sz[u]+=sz[v];
    parent[v]=u;
    return 1;
}
void nhap(){
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        parent[i]=i;
        sz[i]=1;
    }
    int dem=0;
    for(int i=1;i<=m;i++){
        int x,y; cin>>x>>y;
        if(!Union(x,y)){
            cout<<0;
            return;
        }
        else ++dem;
    }
    if(dem!=n-1) cout<<0;
    else cout<<1;
}
int main(){
    cuongmixi;
    nhap();
}