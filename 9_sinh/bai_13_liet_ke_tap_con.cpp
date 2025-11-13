#include<bits/stdc++.h>
using namespace std;
int n,k,a[2005],ok=1;
vector<int> ve;
void Try(int i,int bd){
    if(i>1){
        for(auto x:ve) cout<<x<<' ';
        cout<<endl; 
    }
    for(int j=bd;j<=n;j++){
        ve.push_back(j);
        Try(i+1,j+1);
        ve.pop_back();

    }
}
int main(){
    cin>>n;
    Try(1,1);
}