#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int mod=1e9+7;
ll c[1000][1000];
void tohop(){
    for(int i=0;i<50;i++){
        for(int j=0;j<=i;j++){
            if(j==0||j==i) c[i][j]=1;
            else{
                c[i][j]=c[i-1][j-1]+c[i-1][j];
            }
        }
    }
}
int main(){
    int n,m;
    cin>>n>>m;
    tohop();
    cout<<c[n+m-1][n-1];
}