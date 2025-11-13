#include<bits/stdc++.h>
using namespace std;
int main(){
    int n; cin>>n;
    vector<int> ve(n);
    for(int i=0;i<n;i++){
        cin>>ve[i];
    }
    reverse(ve.begin(),ve.end());
    for(auto x:ve) cout<<x<<' ';
    cout<<endl;
    int l,r; cin>>l>>r;
    reverse(ve.begin()+l,ve.begin()+r+1);
    for(auto x:ve) cout<<x<<' '; 
}