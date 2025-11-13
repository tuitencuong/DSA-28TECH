#include<bits/stdc++.h>
using namespace std;
#define ll long long;
#define cuongmixi ios_base::sync_with_stdio(false); cin.tie(NULL);
int main(){
    cuongmixi;
    string s; cin>>s;
    stack<char> st;
    for(char c:s){
        if(c=='(') st.push(c);
        else {
            if(st.empty()) st.push(c);
            else{
                if(st.top()=='(') st.pop();
                else st.push(c);
            }
        }
    }
    cout<<st.size();
}