#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define cuongmixi ios_base::sync_with_stdio(false); cin.tie(NULL);

int main(){
    cuongmixi;
    int t; cin>>t;
    deque<int> dq;
    while(t--){
        string s; cin>>s;
        if(s=="PUSHFRONT"){
            int x; cin>>x;
            dq.push_front(x);
        }
        else if(s=="POPFRONT"){
            if(!dq.empty()){
                dq.pop_front();
            }
        }
        else if(s=="PUSHBACK"){
            int x; cin>>x;
            dq.push_back(x);
        }
        else if(s=="POPBACK"){
            if(!dq.empty()){
                dq.pop_back();
            }
        }
        else if(s=="PRINTFRONT"){
            if(!dq.empty()){
                cout<<dq.front()<<endl;
            }
            else cout<<"NONE"<<endl;
        }
        else{
            if(!dq.empty()){
                cout<<dq.back()<<endl;
            }
            else cout<<"NONE"<<endl;
        }
    }
}