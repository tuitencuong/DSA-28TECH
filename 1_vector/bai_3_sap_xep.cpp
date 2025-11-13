#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<int> ve(n);
    for(int i=0;i<n;i++) cin>>ve[i];
    sort(ve.begin(),ve.end());
    for(auto it=ve.begin();it!=ve.end();it++){
        cout<<*it<<' ';
    }
    cout<<endl;
    for(auto it=ve.rbegin();it!=ve.rend();it++){
        cout<<*it<<' '; 
    }
}