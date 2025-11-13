#include<bits/stdc++.h>
using namespace std;
#define ll long long;
#define cuongmixi ios_base::sync_with_stdio(false); cin.tie(NULL);
int main(){
    stack<char> st;
    string s; cin>>s;
    if(s.size()%2!=0){
        cout<<"NO";
        return 0;
    }
    int ok=0;
    for(char x:s){
        if(x=='('||x=='{'||x=='['){
            st.push(x);
        }
        else{
            if(st.empty()){
                cout<<"NO";
                ok=1;
                break;
            }
            else if((x==')'&&(st.top()=='{'||st.top()=='['))||(x=='}'&&(st.top()=='('||st.top()=='['))||(x==']'&&(st.top()=='{'||st.top()=='('))){
                cout<<"NO";
                ok=1;
                break;
            }
            else st.pop();
        }
    }
    if(!ok){
        if(st.empty()) cout<<"YES";
        else cout<<"NO";
    }
}