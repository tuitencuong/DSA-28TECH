#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll gt[21];
void giai_thua(){
    gt[0]=gt[1]=1;
    for(int i=2;i<=20;i++){
        gt[i]=gt[i-1]*i;
    }
}
int main(){
    int n,k1,k2,k3,k4;
    cin>>n>>k1>>k2>>k3>>k4;
    giai_thua();
    cout<<gt[n]/(gt[k1]*gt[k2]*gt[k3]*gt[k4]);
}