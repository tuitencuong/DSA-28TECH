#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define cuongmixi ios_base::sync_with_stdio(false); cin.tie(NULL);

int main(){
    cuongmixi;
    int t; cin>>t;
    queue<int> q;
    while(t--){
        string s; cin>>s;
        if(s=="PUSH"){
            int x; cin>>x;
            q.push(x);
        }
        else if(s=="POP"){
            if(!q.empty()) q.pop();
        }
        else{
            if(!q.empty()) cout<<q.front()<<endl;
            else cout<<"NONE\n";
        }
    }
}