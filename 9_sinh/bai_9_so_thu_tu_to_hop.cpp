#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int n,k,a[2005],x[2005];
vector<vector<int>> ve;
void Try(int i,int pos){
    if(i==k+1){
        vector<int> to_hop;
        for(int i=1;i<=k;i++){
            to_hop.push_back(x[i]);
        }
        ve.push_back(to_hop);
        return;
    }
    for(int j=pos;j<=n;j++){
        x[i]=j;
        Try(i+1,j+1);
    }
}
int main(){
    cin>>n>>k;
    string s;
    for(int i=1;i<=k;i++){
        cin>>a[i];
        s+=to_string(a[i]);
    }
    Try(1,1);
    int dem=0;
    for(int i=ve.size()-1;i>=0;i--){
        ++dem;
        string tmp;
        for(auto x:ve[i]){
            tmp+=to_string(x);
        }
        if(tmp==s){
            cout<<dem;
            return 0;
        }
    }
}