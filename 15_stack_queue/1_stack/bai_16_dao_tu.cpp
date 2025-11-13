#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define cuongmixi ios_base::sync_with_stdio(false); cin.tie(NULL);

int main(){
    string s;
    stack<string> st;
    while(cin>>s){
        st.push(s);
    }
    while(!st.empty()){
        cout<<st.top()<<' ';
        st.pop();
    }
}