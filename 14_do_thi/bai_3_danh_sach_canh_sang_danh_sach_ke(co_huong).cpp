#include<bits/stdc++.h>
using namespace std;
int main(){
    int v,e;
    cin>>v>>e;
    vector<int> adj[1001];
    for(int i=1;i<=e;i++){
        int x,y;
        cin>>x>>y;
        adj[x].push_back(y);
    }
    for(int i=1;i<=v;i++){
        sort(adj[i].begin(),adj[i].end());
        cout<<i<<" : ";
        for(auto x:adj[i]){
            cout<<x<<' ';
        }
        cout<<endl;

    }
}