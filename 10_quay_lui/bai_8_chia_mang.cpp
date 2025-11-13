#include<bits/stdc++.h>
using namespace std;
int n,k,a[1005],sum=0,ok=0;
int used[1005];
void Try(int bd,int sub_sum,int cnt){
    if(cnt==k+1){
        ok=1;
        return;
    }
    for(int j=bd;j<=n;j++){
        if(!used[j]&&sub_sum+a[j]<=sum){
            used[j]=1;
            if(sub_sum+a[j]==sum){
                Try(1,0,cnt+1);
            }
            else {
                Try(j+1,sub_sum+a[j],cnt);
            }
            used[j]=0;
        }
    }
}
int main(){
    cin>>n>>k;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        sum+=a[i];
    }
    if(sum%k==0){
        sum/=k;
        Try(1,0,1);
        if(ok) cout<<1;
        else cout<<0;
    }
    else cout<<"0";

}