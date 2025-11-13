#include<bits/stdc++.h>
using namespace std;
int n,k,a[2005],ok=1;
void ktao(){
    for(int i=1;i<=n;i++){
        a[i]=0;
    }
}
void sinh(){
    int i=n;
    while(i>=0&&a[i]==1){
        a[i]=0;
        --i;
    }
    if(i==0) ok=0;
    else a[i]=1;
}
bool check1(int k){
    int dem=0;
    for(int i=1;i<=n;i++){
        if(a[i]==1) ++dem;
    }
    return dem==k;
}
bool check2(int k){
    int dem=0,cnt1=0;
    for(int i=1;i<=n;i++){
        if(a[i]==1){
            ++dem;
        }
        else dem=0;
        if(dem==k) ++cnt1;
        if(dem>k) return 0;
    }
    return cnt1==1;
}
int main(){
    cin>>n>>k;
    ktao();
    vector<string> ve1,ve2;
    while(ok){
        string tmp;
        for(int i=1;i<=n;i++){
            tmp+=to_string(a[i]);
        }
        if(check1(k)) ve1.push_back(tmp);
        if(check2(k)) ve2.push_back(tmp);
        sinh();
    }
    for(auto x:ve1) cout<<x<<' ';
    cout<<endl;
    for(auto x:ve2) cout<<x<<' ';
}