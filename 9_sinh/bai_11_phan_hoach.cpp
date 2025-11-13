#include<bits/stdc++.h>
using namespace std;
int n,a[2005];
vector<vector<int>> ve;
vector<int> v1;
void Try(int i,int pos,int sum){
    for(int j=pos;j<=n;j++){
        if(sum+j<=n){
            v1.push_back(j);
            if(sum+j==n){
                ve.push_back(v1);
            }
            else{
                Try(i+1,j,sum+j);
            }
            v1.pop_back();
        }
    }
}
int main(){
    cin>>n;
    Try(1,1,0);
    cout<<ve.size()<<endl;
    for(int i=0;i<ve.size();i++){
        sort(ve[i].begin(),ve[i].end(),greater<int>());
    }
    sort(ve.begin(),ve.end(),greater<vector<int>>());
    
    for(auto x:ve){
      for(int i=0;i<x.size();i++){
        cout<<x[i];
        if(i!=x.size()-1) cout<<"+";
      }
      cout<<endl;
    }
}
