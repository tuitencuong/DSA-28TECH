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
    for(int i=s.size()-1;i>=0;i--){
        if(isalpha(s[i])){
            string tmp(1,s[i]);
            st.push(tmp);
        }
        else {
            string res1=st.top(); st.pop();
            string res2=st.top(); st.pop();
            string tmp="("+res1+s[i]+res2+")";
            st.push(tmp);
        }
    }
    cout<<st.top(); 
}