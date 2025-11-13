#include<bits/stdc++.h>
using namespace std;
int n,m,ok=0;
char a[2005][2005];
int used[2005][2005];
string s,res;
int dx[4]={-1,0,1,0};
int dy[4]={0,-1,0,1};
void Try(int i,int j){
    if(res==s){
        ok=1;
        return;
    }
    for(int k=0;k<4;k++){
        int i1=i+dx[k];
        int j1=j+dy[k];
        if(i1>=1&&i1<=n&&j1>=1&&j1<=m&&!used[i1][j1]){
            used[i1][j1]=1;
            res+=a[i1][j1];
            // đánh giá cận nếu như mà đi đúng đường thì quay lui kh thì thôi
            if(s.find(res)!=string::npos){
                Try(i1,j1);
            }
            res.pop_back();
            used[i1][j1]=0;
        }
    }
}
int main(){
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            cin>>a[i][j];
        }
    }
    cin>>s;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            if(a[i][j]==s[0]){
                res="";
                res+=a[i][j];
                used[i][j]=1;
                Try(i,j);
                if(ok){
                    cout<<"YES\n";
                    return 0;
                }
            }
        }
    }
    cout<<"NO\n";
}