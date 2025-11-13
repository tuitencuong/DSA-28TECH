#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int mod=1e9+7;
struct matrix{
    ll f[2][2];
};
matrix operator *(matrix a,matrix b){
    matrix c;
    for(int i=0;i<2;i++){
        for(int j=0;j<2;j++){
            c.f[i][j]=0;
            for(int k=0;k<2;k++){
                c.f[i][j]+=(a.f[i][k]%mod*b.f[j][k]%mod)%mod;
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
    ll n;
    cin>>n;
    matrix a;
    a.f[0][0]=a.f[0][1]=a.f[1][0]=1;
    a.f[1][1]=0;
    matrix tmp=binpow(a,n);
    cout<<tmp.f[0][1];
}