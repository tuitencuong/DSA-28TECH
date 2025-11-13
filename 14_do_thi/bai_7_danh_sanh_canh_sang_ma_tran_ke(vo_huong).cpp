#include<bits/stdc++.h>
using namespace std;
int a[2005][2005];
int main(){
    int v,e;
    cin>>v>>e;
    for(int i=1;i<=e;i++){
        int x,y; cin>>x>>y;
        a[x][y]=a[y][x]=1;
    }
    for(int i=1;i<=v;i++){
        for(int j=1;j<=v;j++){
            cout<<a[i][j]<<' ';
        }
        cout<<endl;
    }
}