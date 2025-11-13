#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<int> ve(n);
    for(int i=0;i<n;i++){
        cin>>ve[i];
    }
    int l,r;
    cin>>l>>r;
    for(int i=l;i<=r;i++){
        cout<<ve[i]<<' ';
    }
    cout<<endl;
    for(int i=r;i>=l;i--){
        cout<<ve[i]<<' ';
    }
}