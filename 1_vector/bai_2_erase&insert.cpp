#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<int> ve;
    for(int i=0;i<n;i++){
        int x; cin>>x;
        ve.push_back(x);
    }
    int q; cin>>q;
    while(q--){
        int tmp; cin>>tmp;
        if(tmp==1){
            int id,val;
            cin>>id>>val;
            ve.insert(ve.begin()+id,val);
        }
        else if(tmp==2){
            int id;
            cin>>id;
            if(id<ve.size()&&id>=0){
                ve.erase(ve.begin()+id);
            }
        }
    }
    if(ve.size()==0) cout<<"EMPTY";
    else{
        for(auto x:ve) cout<<x<<' ';
    }
}