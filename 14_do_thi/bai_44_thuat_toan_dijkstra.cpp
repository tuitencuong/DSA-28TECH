#include<bits/stdc++.h>
using namespace std;
using ll=long long;
#define cuongmixi ios_base::sync_with_stdio(false); cin.tie(NULL);
typedef pair<int,int> ii;
int n,m,s;
vector<ii> adj[2005];
void nhap(){
    cin>>n>>m>>s;
    for(int i=0;i<m;i++){
        int x,y,w;
        cin>>x>>y>>w;
        adj[x].push_back({y,w});
        adj[y].push_back({x,w});
    }
}
void dijkstra(int s){
    vector<int> d(n+1,1e9);
    priority_queue<ii,vector<ii>,greater<ii>> q;
    q.push({0,s});
    d[s]=0;
    while(!q.empty()){
        ii x=q.top(); q.pop();
        int dis=x.first, u=x.second;
        if(dis>d[u]) continue;
        for(ii e:adj[u]){
            int v=e.first, w=e.second;
            if(d[v]>d[u]+w){
                d[v]=d[u]+w;
                q.push({d[v],v});
            }
        }
    }
    for(int i=1;i<=n;i++){
        cout<<d[i]<<' ';
    }
}
int main(){
    nhap();
    dijkstra(s);
}