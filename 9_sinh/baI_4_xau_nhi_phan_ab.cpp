#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int a[2005],ok=1,n;
void ktao(){
    for(int i=1;i<=n;i++) a[i]=0;
}
void sinh(){
    int i=n;
    while(i>0&&a[i]==1){
        a[i]=0;
        --i;
    }
    if(i==0) ok=0;
    else a[i]=1;
}
int main(){
    cin>>n;
    vector<string> ve;
    ktao();
    while(ok){
        string tmp;
        for(int i=1;i<=n;i++){
            if(a[i]==0) tmp+="B";
            else tmp+="A";
        }
        ve.push_back(tmp);
        sinh();
    }
    for(auto x:ve) cout<<x<<endl;
}