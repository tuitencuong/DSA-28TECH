#include<bits/stdc++.h>
using namespace std;
bool cmp(pair<int,pair<int,int>> a,pair<int,pair<int,int>> b){
    return a.second.second>b.second.second;
}
int main(){
    int n;
    cin>>n;
    vector<pair<int,pair<int,int>>> ve(n);
    for(int i=0;i<n;i++){
        cin>>ve[i].first>>ve[i].second.first>>ve[i].second.second;
    }
    sort(ve.begin(),ve.end(),cmp);
    int a[100000];
    int sum=0;
    for(auto x:ve){
        int tmp=x.second.first-1;
        for(int i=tmp;i>=0;i--){
            if(a[i]==0){
                sum+=x.second.second;
                a[i]=1;
                break;
            }
        }
    }
    cout<<sum;
}