#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int mod=1e9+7;
ll n,k;
struct matrix{
    ll f[10][10];
};
matrix operator *(matrix a,matrix b){
    matrix c;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            c.f[i][j]=0;
            for(int k=0;k<n;k++){
                c.f[i][j]+=(a.f[i][k]*b.f[k][j])%mod;
                c.f[i][j]%=mod;
            }
        }
    }
    return c;
}
matrix binpow(matrix a,ll n){
    if(n==1) return a;
    matrix x=binpow(a,n/2);
    if(n%2==0) return x*x;
    return a*x*x;
} 
int main(){
    cin>>n>>k;
    matrix a;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>>a.f[i][j];
        }
    }
    matrix tmp=binpow(a,k);
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cout<<tmp.f[i][j]<<' ';
        }
        cout<<endl;
    }
}