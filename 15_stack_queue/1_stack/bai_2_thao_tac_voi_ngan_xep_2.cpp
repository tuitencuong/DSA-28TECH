#include<bits/stdc++.h>
using namespace std;
#define ll long long;
#define cuongmixi ios_base::sync_with_stdio(false); cin.tie(NULL);
int main(){
    cuongmixi;
    stack<int> st;
    int q; cin>>q;
    while(q--){
        string s; cin>>s;
        if(s=="push"){
            int x; cin>>x;
            st.push(x);
        }
        else if(s=="top"){
            if(st.empty()) cout<<"NONE\n";
            else{
                cout<<st.top()<<endl;
            }
        }
        else if(s=="pop"){
            if(!st.empty()){
                st.pop();
            }
        }
    }
}