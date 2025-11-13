#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define cuongmixi ios_base::sync_with_stdio(false); cin.tie(NULL);

int main(){
    cuongmixi;
    int t; cin>>t;
    queue<int> q;
    while(t--){
        int x; cin>>x;
        if(x==1) cout<<q.size();
        else if(x==2){
            if(q.empty()) cout<<"YES";
            else cout<<"NO";
        }
        else if(x==3){
            int y; cin>>y;
            q.push(y);
        }
        else if(x==4){
            if(!q.empty()){
                q.pop();
            }
        }
        else if(x==5){
            if(!q.empty()){
                cout<<q.front();
            }
            else cout<<-1;
        }
        else{
            if(!q.empty()){
                cout<<q.back();
            }
            else cout<<-1;
        }
        if(x!=3) cout<<endl;
    }
}