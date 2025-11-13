#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int n,a[20005],ok=1;
void ktao(){
    for(int i=1;i<=n;i++){
        a[i]=i;
    }
}
void sinh(){
    int i=n-1;
    while(i>=0&&a[i]>a[i+1]){
        --i;
    }
    if(i==0){
        ok=0;
    }
    else{
        int j=n;
        while(a[i]>a[j]) --j;
        swap(a[i],a[j]);
        reverse(a+i+1,a+n+1);
    }
}
int main(){
    cin>>n;
    vector<string> ve;
    ktao();
    while(ok){
        string tmp;
        for(int i=1;i<=n;i++){
            tmp+=(a[i]+'0');
        }
        ve.push_back(tmp);
        sinh();
    }
    for(int i=ve.size()-1;i>=0;i--){
        cout<<ve[i]<<endl;
    }
}