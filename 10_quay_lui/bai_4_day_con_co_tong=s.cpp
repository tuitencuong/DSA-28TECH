#include<bits/stdc++.h>
using namespace std;
int n,a[1005],s;
vector<vector<int>> ve;
vector<int> tmp;
void Try(int pos, int sum){
    if(sum==s){
        ve.push_back(tmp);
    }
    for(int j=pos;j<=n;j++){
        if(sum+a[j]<=s){
            tmp.push_back(a[j]);
            Try(j+1,sum+a[j]);
            tmp.pop_back();
        }
    }
}
int main(){
    cin>>n>>s;
    for(int i=1;i<=n;i++) cin>>a[i];
    sort(a+1,a+n+1);
    Try(1,0);
    for(auto x:ve){
        cout<<"[";
        for(int i=0;i<x.size();i++){
            cout<<x[i];
            if(i!=x.size()-1) cout<<" ";
        }
        cout<<"]"<<endl;
    }
}