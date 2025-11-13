#include<bits/stdc++.h>
using namespace std;
string tmp="()[]{}";
int n;
vector<string> ve;
string res;
bool check(string s){
    stack<char> st;
    for(int i=0;i<s.size();i++){
        if(s[i]=='('||s[i]=='['||s[i]=='{'){
            st.push(s[i]);
        }
        else{
            if(st.empty()) return 0;
            else {
                if(st.top()=='('&&s[i]!=')') return 0;
                if(st.top()=='['&&s[i]!=']') return 0;
                if(st.top()=='{'&&s[i]!='}') return 0;
                st.pop();
            }
        }
    }
    return st.empty();
}
void Try(int i){
    if(i==n+1){
        if(check(res)){
            ve.push_back(res);
        }
        return;
    }
    for(int j=0;j<6;j++){
        res.push_back(tmp[j]);
        Try(i+1);
        res.pop_back();
    }
}
int main(){
    cin>>n;
    if(n%2!=0){
        cout<<"NOT FOUND";
        return 0;
    }
    Try(1);
    for(auto x:ve) cout<<x<<' ';
}