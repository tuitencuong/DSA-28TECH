#include<bits/stdc++.h>
using namespace std;
int main(){
    int q; cin>>q;
    vector<int> ve;
    while(q--){
        int x; 
        cin>>x;
        if(x==1){
            int y; cin>>y;
            ve.push_back(y);
        }
        else if(x==2){
            if(ve.size()!=0) ve.pop_back();
        }
    }
    if(ve.size()==0) cout<<"EMPTY";
    else{
        for(auto x:ve) cout<<x<<' ';
    }
}
