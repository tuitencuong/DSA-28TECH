#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pair<int,int> ii
#define pair<int,pair<int,int>> iii
#define cuongmixi ios_base::sync_with_stdio(false); cin.tie(NULL);

int main(){
    cuongmixi;
    string s; cin>>s;
    stack<string> st;
    for(int i=0;i<s.size();i++){
        if(isalpha(s[i])){
            string tmp(1,s[i]);
            st.push(tmp);
        }
        else{
            string s1=st.top(); st.pop();
            string s2=st.top(); st.pop();
            string tmp=s[i]+s2+s1;
            st.push(tmp);
        }
    }
    cout<<st.top();
}