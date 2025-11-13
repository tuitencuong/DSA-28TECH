#include<bits/stdc++.h>
using namespace std;
int ok=1,n;
char a[2005];
string tmp="()";
string s;
bool check(string s){
    stack<char> st;
    for(int i=0;i<s.size();i++){
        if(s[i]=='(') st.push(s[i]);
        else{
            if(st.empty()) return 0;
            st.pop();
        }
    }
    if(st.empty()) return 1;
    return 0;
}
void ktao(){
    for(int i=1;i<=n;i++){
        a[i]='(';
    }
}
void sinh(){
    int i=n;
    while(i>=1&&a[i]==')'){
        a[i]='(';
        --i;
    }
    if(i==0) ok=0;
    else a[i]=')';
}
int main(){
    cin>>n;
    if(n%2==1){
        cout<<"NOT FOUND";
        return 0;
    }
    ktao();
    vector<string> ve;
    while(ok){
        string tmp;
        for(int i=1;i<=n;i++){
            tmp+=a[i];
        }
        if(check(tmp)){
            ve.push_back(tmp);
        }
        sinh();
    }
    if(ve.size()==0) cout<<"NOT FOUND";
    else{
        sort(ve.begin(),ve.end());
        for(auto x:ve) cout<<x<<endl;
    }
}