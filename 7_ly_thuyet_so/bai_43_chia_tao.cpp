#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int mod=1e9+7;
ll c[1000][1000];
void tohop(){
    for(int i=0;i<1000;i++){
        for(int j=0;j<=i;j++){
            if(j==0||j==i) c[i][j]=1;
            else{
                c[i][j]=c[i-1][j-1]%mod+c[i-1][j]%mod;
                c[i][j]%=mod;
            }
        }
    }
}
int main(){
    int n,m;
    cin>>n>>m;
    tohop();
    cout<<c[n-1][m-1];
}