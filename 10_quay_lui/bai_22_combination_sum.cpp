#include<bits/stdc++.h>
using namespace std;
int n,k;
vector<vector<int>> ve;
vector<int> tmp;
void Try(int i,int bd,int sum){
    if(i==k+1&&sum==n){
        ve.push_back(tmp);
    }
    for(int j=bd;j<=9;j++){
        if(sum+j<=n){
            tmp.push_back(j);
            Try(i+1,j+1,sum+j);
            tmp.pop_back();
        }
    }
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cin>>n>>k;
    Try(1,1,0);
    if(ve.size()==0){
        cout<<"NOT FOUND";
        return 0;
    }
    for(auto x:ve){
        for(int i=0;i<x.size();i++){
            cout<<x[i];
            if(i!=x.size()-1) cout<<" + ";
            else cout<<" ";
        }
        cout<<endl;
    }
}