#include<bits/stdc++.h>
using namespace std;
int n,a[100][100];
int dx[4]={-1,0,1,0};
int dy[4]={0,-1,0,1};
vector<string> ve;
string tmp="ULDR";
string s;
void Try(int i,int j){
    if(i==n&&j==n){
        ve.push_back(s);
    }
    for(int k=0;k<4;k++){
        int i1=i+dx[k];
        int j1=j+dy[k];
        if(i1>=1&&i1<=n&&j1>=1&&j1<=n&&a[i1][j1]){
            a[i1][j1]=0;
            s+=tmp[k];
            Try(i1,j1);
            s.pop_back();
            a[i1][j1]=1;
        }
    }
}
int main(){
    cin>>n;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            cin>>a[i][j];
        }
    }
    if(a[1][1]){
        a[1][1]=0;
        Try(1,1);
        sort(ve.begin(),ve.end());
        for(auto x:ve) cout<<x<<endl;
    }
    else cout<<-1;
}