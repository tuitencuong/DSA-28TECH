#include<bits/stdc++.h>
using namespace std;
using ll=long long;
#define cuongmixi ios_base::sync_with_stdio(false); cin.tie(NULL);
typedef pair<int,pair<int,int>> iii;
int n,m;
int a[2005][2005];
int dx[4]={-1,0,0,1};
int dy[4]={0,-1,1,0};
void nhap(){
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            cin>>a[i][j];
        }
    }
}
void dijkstra(){
    ll d[n+1][m+1];
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            d[i][j]=1e18;
        }
    }
    priority_queue<iii,vector<iii>,greater<iii>> q;
    q.push({a[1][1],{1,1}});
    d[1][1]=a[1][1];
    while(!q.empty()){
        iii x=q.top(); q.pop();
        int dis=x.first, i=x.second.first, j=x.second.second;
        if(dis>d[i][j]) continue;
        for(int k=0;k<4;k++){
            int i1=i+dx[k];
            int j1=j+dy[k];
            if(i1>=1&&i1<=n&&j1>=1&&j1<=m&&d[i1][j1]>d[i][j]+a[i1][j1]){
                d[i1][j1]=d[i][j]+a[i1][j1];
                q.push({d[i1][j1],{i1,j1}});
            }
        }
    }
    cout<<d[n][m];
}
int main(){
    cuongmixi;
    nhap();
    dijkstra();
}