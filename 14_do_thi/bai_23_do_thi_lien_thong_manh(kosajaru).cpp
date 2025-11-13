#include<bits/stdc++.h>
using namespace std;
int n,m;
int visited[2005];
vector<int> adj[2005];
vector<int> t_adj[2005];
stack<int> st;
void nhap(){
  cin>>n>>m;
  for(int i=1;i<=m;i++){
    int x,y; cin>>x>>y;
    adj[x].push_back(y);
    t_adj[y].push_back(x);
  }
}
void DFS1(int u){
  visited[u]=1;
  for(int v:adj[u]){
    if(!visited[v]) DFS1(v);
  }
  st.push(u);
}
void DFS2(int u){
  visited[u]=1;
  for(int v:t_adj[u]){
    if(!visited[v]) DFS2(v);
  }
}
void kosaraju(){
  for(int i=1;i<=n;i++){
    if(!visited[i]){
      DFS1(i);
    }
  }
  memset(visited,0,sizeof(visited));
  int scc=0;
  while(!st.empty()){
    int u=st.top();st.pop();
    if(!visited[u]){
      ++scc;
      DFS2(u);
    }
  }
  if(scc==1) cout<<1;
  else cout<<0;
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    nhap();
    kosaraju();
}