#include<bits/stdc++.h>
using namespace std;
int main(){
    int v,e;
    cin>>v>>e;
    vector<int> adj[v+1];
    for(int i=0;i<e;i++){
        int x,y;
        cin>>x>>y;
        adj[x].push_back(y);
        adj[y].push_back(x);
    }
    for(int i=1;i<=v;i++){
        cout<<i<<" : ";
        sort(adj[i].begin(),adj[i].end());
        for(int x:adj[i]){
            cout<<x<<' ';
        }
        cout<<endl;
    }
}