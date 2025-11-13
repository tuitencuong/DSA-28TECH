#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int mod=1e9+7;
ll c[1005][1005];
void pascal(){
    for(int i=0;i<1005;i++){
        for(int j=0;j<=i;j++){
            if(i==j||j==0) c[i][j]=1;
            else{
                c[i][j]=c[i-1][j-1]%mod+c[i-1][j]%mod;
                c[i][j]%=mod;
            }
        }
    }
}
int main(){
    pascal();
    int n; cin>>n;
    for(int i=0;i<n;i++){
        for(int j=0;j<=i;j++){
            cout<<c[i][j]<<" ";
        }
        cout<<endl;
    }
}