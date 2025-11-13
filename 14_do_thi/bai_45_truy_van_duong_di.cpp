#include<bits/stdc++.h>
using namespace std;
using ll=long long;
#define cuongmixi ios_base::sync_with_stdio(false); cin.tie(NULL);
typedef pair<int,int> ii;
int n,m;
vector<ii> adj[2005];
int used[2005];
int d[2005][2005];
void nhap(){
    cin>>n>>m;
    for(int i=0;i<m;i++){
        int x,y,w;
        cin>>x>>y>>w;
        adj[x].push_back({y,w});
        adj[y].push_back({x,w});
    }
}
void dijkstra(int s){
    priority_queue<ii,vector<ii>,greater<ii>> q;
    for(int i=0;i<=n;i++){
        d[s][i]=1e9;
    }
    d[s][s]=0;
    q.push({0,s});
    while(!q.empty()){
        ii x=q.top(); q.pop();
        int dis=x.first, u=x.second;
        if(dis>d[s][u]) continue;
        for(ii e:adj[u]){
            int v=e.first, w=e.second;
            if(d[s][v]>d[s][u]+w){
                d[s][v]=d[s][u]+w;
                q.push({d[s][v],v});
            }
        }
    }
}
int main(){
    cuongmixi;
    nhap();
    int q; cin>>q;
    while(q--){
        int s,t; cin>>s>>t;
        if(!used[s]){
            dijkstra(s);
            used[s]=1;
        }
        cout<<d[s][t]<<endl;
    }
}