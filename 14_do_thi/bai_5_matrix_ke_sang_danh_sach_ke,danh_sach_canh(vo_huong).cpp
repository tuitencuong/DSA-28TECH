#include<bits/stdc++.h>
using namespace std;
int a[2005][2005];
vector<pair<int,int>> canh;
vector<int> adj[1001];
int main(){
    int n; cin>>n;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            cin>>a[i][j];
        }
    }
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            if(a[i][j]){
                if(i>j) canh.push_back({i,j});
                adj[i].push_back(j);
            }
        }
    }
    for(pair<int,int> x:canh){
        cout<<x.first<<' '<<x.second<<endl;
    }
    cout<<endl;
    for(int i=1;i<=n;i++){
        cout<<i<<" : ";
        for(int x:adj[i]){
            cout<<x<<' ';
        }
        cout<<endl;
    }
}