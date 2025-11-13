#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int used[2005],n,a[1005],dem=0;
string s,tmp;
void Try(int i){
    if(i==n+1){
        ++dem;
        if(tmp==s){
            cout<<dem;
            return;
        }
    }
    for(int j=1;j<=n;j++){
        if(!used[j]){
            used[j]=1;
            tmp+=(j+'0');
            Try(i+1);
            used[j]=0;
            tmp.pop_back();
        }
    }
}
int main(){
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        s+=(a[i]+'0');
    }
    Try(1);
}