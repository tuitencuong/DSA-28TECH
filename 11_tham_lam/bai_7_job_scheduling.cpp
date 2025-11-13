#include<bits/stdc++.h>
using namespace std;
bool cmp(pair<int,int> a, pair<int,int> b){
    return a.second<b.second;
}
int main(){
    int n;
    cin>>n;
    vector<pair<int,int>> ve(n);
    for(int i=0;i<n;i++){
        cin>>ve[i].first>>ve[i].second;
    }
    sort(ve.begin(),ve.end(),cmp);
    int dem=0,bd=0;
    for(auto x:ve){
        if(x.first>bd){
            bd=x.second;
            ++dem;
        }
    }
    cout<<dem;
}