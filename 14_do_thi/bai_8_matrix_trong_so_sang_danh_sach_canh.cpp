#include<bits/stdc++.h>
using namespace std;
int a[2005][2005];
vector<pair<pair<int,int>,int>> canh;
int main(){
    int n; cin>>n;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            cin>>a[i][j];
            if(a[i][j]&&i<j){
                canh.push_back({{i,j},a[i][j]});
            }
        }
    }
    sort(canh.begin(),canh.end());
    for(auto x:canh){
        cout<<x.first.first<<" "<<x.first.second<<" "<<x.second<<endl;
    }
}