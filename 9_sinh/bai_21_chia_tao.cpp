#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll n,a[2005];
ll sum=0;
ll min1=LONG_LONG_MAX;
void Try(int bd,ll sum1){
    min1=min(min1,abs(2*sum1-sum));
    for(int j=bd;j<=n;j++){
        Try(j+1,sum1+a[j]);
    }
}
int main(){
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        sum+=a[i];
    }
    Try(1,0);
    cout<<min1;
}