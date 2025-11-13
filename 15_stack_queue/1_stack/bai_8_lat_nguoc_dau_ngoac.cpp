#include<bits/stdc++.h>
using namespace std;
#define ll long long;
#define cuongmixi ios_base::sync_with_stdio(false); cin.tie(NULL);
int check(string s){
    stack<char> st;
    int dong=0,mo=0;
    for(int i=0;i<s.size();i++){
        if(s[i]=='('){
            st.push(s[i]);
        }
        else{
            if(!st.empty()&&st.top()=='(') st.pop();
            else {
                st.push(s[i]);
            }
        }
    }
    while(!st.empty()){
        char c=st.top(); st.pop();
        if(c=='(') ++mo;
        else ++dong;
    }
    int cnt=mo/2+dong/2;
    cnt+=mo%2+dong%2;
    return cnt;
}
int main(){
    cuongmixi;
    string s; cin>>s;
    cout<<check(s);
}