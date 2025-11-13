#include<bits/stdc++.h>
using namespace std;
int n,ok=1,x[2005],a[2005],used[2005];
void Try(int i){
    if(i==n+1){
        for(int i=1;i<=n;i++){
            cout<<a[x[i]]<<' ';
        }
        cout<<endl;
        return ;
    }
    for(int j=n;j>=1;j--){
        if(!used[j]){
            x[i]=j;
            used[j]=1;
            Try(i+1);
            used[j]=0;
        }
    }
}
int main(){
    int m; cin>>m;
    set<int> se;
    for(int i=1;i<=m;i++){
        int x; cin>>x;
        se.insert(x);
    }
    n=0;
    for(auto x:se){
        n++;
        a[n]=x;
    }
    Try(1);
}
