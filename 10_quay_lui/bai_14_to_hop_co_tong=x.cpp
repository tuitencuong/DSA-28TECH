#include<bits/stdc++.h>
using namespace std;
int n,x,a[1005];
vector<vector<int>>ve;
vector<int> v1;
void Try(int bd,int sum){
    for(int j=bd;j<=n;j++){
        if(sum+a[j]<=x){
            v1.push_back(a[j]);
            if(sum+a[j]==x){
                ve.push_back(v1);
            }
            else Try(j,sum+a[j]);
            v1.pop_back();
            
        }
    }
}
int main(){
    cin>>n>>x;
    for(int i=1;i<=n;i++) cin>>a[i];
    sort(a+1,a+n+1);
    Try(1,0);
    if(ve.size()==0){
        cout<<-1;
        return 0;
    }
    cout<<ve.size()<<endl;
    for(auto x:ve){
        cout<<"{";
        for(int i=0;i<x.size();i++){
            cout<<x[i];
            if(i!=x.size()-1) cout<<' ';
        }
        cout<<"}\n";
    }
}