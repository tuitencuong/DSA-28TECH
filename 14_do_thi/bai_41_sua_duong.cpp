#include<bits/stdc++.h>
using namespace std;
using ll=long long;
#define cuongmixi ios_base::sync_with_stdio(false); cin.tie(NULL);
struct edge{
    int x,y,w;
};
int n,m;
vector<edge> E;
int parent[200005],sz[200005];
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
void ktao(){
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        parent[i]=i;
        sz[i]=1;
    }
    for(int i=0;i<m;i++){
        int x,y,w;
        cin>>x>>y>>w;
        edge e{x,y,w};
        E.push_back(e);
    }
}
void Kruskal(){
    vector<edge> MST;
    ll d=0;
    sort(E.begin(),E.end(),[](edge a,edge b)-> bool{
        return a.w<b.w;
    });
    for(auto e:E){
        if(MST.size()==n-1) break;
        if(Union(e.x,e.y)){
            MST.push_back(e);
            d+=e.w;
        }
    }
    if(MST.size()<n-1) cout<<"IMPOSSIBLE";
    else cout<<d;
}
int main(){
    cuongmixi;
    ktao();
    Kruskal();
}