#include<bits/stdc++.h>
using namespace std;
using ll=long long;
#define cuongmixi ios_base::sync_with_stdio(false); cin.tie(NULL);
int n,m;
int parent[200005],sz[200005];
int max_par=1;
int find(int u){
    if(u==parent[u]) return u;
    return parent[u]=find(parent[u]);
}
bool Union(int u,int v){
    u=find(u);v=find(v);
    if(u==v) return 0;
    if(sz[u]<sz[v]) swap(u,v);
    sz[u]+=sz[v];
    max_par=max(max_par,sz[u]);
    parent[v]=u;
    return 1;
}
int main(){
    cuongmixi;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        parent[i]=i;
        sz[i]=1;
    }
    int dem=n;
    for(int i=0;i<m;i++){
        int x,y; cin>>x>>y;
        if(Union(x,y)){
            --dem;
        }
        cout<<dem<<' '<<max_par<<endl;
    }
}