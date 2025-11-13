#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define cuongmixi ios_base::sync_with_stdio(false); cin.tie(NULL);
int vs[2005][2005];
int dx[8]={-2,-2,-1,-1,1,1,2,2};
int dy[8]={-1,1,-2,2,-2,2,-1,1};
int bfs(int i,int j,int n,int m){
    queue<pair<pair<int,int>,int>> q;
    q.push({{i,j},0});
    vs[i][j]=1;
    while(!q.empty()){
        pair<pair<int,int>,int> x=q.front(); q.pop();
        i=x.first.first,j=x.first.second;
        int d=x.second;
        if(i==n&&j==m) return d;
        for(int k=0;k<8;k++){
            int i1=i+dx[k];
            int j1=j+dy[k];
            if(i1>0&&i1<=8&&j1>0&&j1<=8&&!vs[i1][j1]){
                q.push({{i1,j1},d+1});
                vs[i1][j1]=1;
            }
        }
    }
    return -1;
}
int main(){
    cuongmixi;
    int t; cin>>t;
    while(t--){
        char a1,c1;
        int a,b,c,d;
        cin>>a1>>b>>c1>>d;
        a=(a1-'a')+1,c=(c1-'a')+1;
        memset(vs,0,sizeof(vs));
        cout<<bfs(a,b,c,d)<<endl;
    }
}