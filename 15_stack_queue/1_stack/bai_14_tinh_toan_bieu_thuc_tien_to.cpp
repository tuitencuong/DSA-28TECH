#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pair<int,int> ii
#define pair<int,pair<int,int>> iii
#define cuongmixi ios_base::sync_with_stdio(false); cin.tie(NULL);

int main(){
    string s; cin>>s;
    stack<int> st;
    for(int i=s.size()-1;i>=0;i--){
        if(isdigit(s[i])){
            st.push(s[i]-'0');
        }
        else{
            int s1=st.top(); st.pop();
            int s2=st.top(); st.pop();
            if(s[i]=='+') st.push(s1+s2);
            else if(s[i]=='-') st.push(s1-s2);
            else if(s[i]=='*') st.push(s1*s2);
            else st.push(s1/s2);
        }
    }
    cout<<st.top();
}