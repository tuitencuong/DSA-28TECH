#include<bits/stdc++.h>
using namespace std;
int n,a[1005];
vector<vector<int>> ve;
vector<int> v1;
void Try(int bd,int sum){
    if(sum%2!=0){
        ve.push_back(v1);
    }
    for(int j=bd;j<=n;j++){
        v1.push_back(a[j]);
        Try(j+1,sum+a[j]);
        v1.pop_back();
    }
}
int main(){
    cin>>n;
    for(int i=1;i<=n;i++) cin>>a[i];
    Try(1,0);
    if(ve.size()==0){
        cout<<"NOT FOUND";
    }
    else{
    sort(ve.begin(),ve.end());
    for(auto x:ve){
        for(auto y:x){
            cout<<y<<" ";
        }
        cout<<endl;
    }
    }
}