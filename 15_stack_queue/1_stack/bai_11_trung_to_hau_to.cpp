#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pair<int,int> ii
#define pair<int,pair<int,int>> iii
#define cuongmixi ios_base::sync_with_stdio(false); cin.tie(NULL);
int pre(char c){
    if(c=='*'||c=='/') return 2;
    if(c=='+'||c=='-') return 1;
    return 0;
}
int main(){
    string s;
    cin>>s;
    stack<char> st;
    string res;
    for(char x:s){
        if(x=='(') st.push(x);
        else if(isalpha(x)){
            res+=x;
        }
        else if(x==')'){
            while(st.top()!='('){
                res+=st.top();
                st.pop();
            }
            st.pop();
        }
        else{
            while(!st.empty()&&pre(st.top())>=pre(x)){
                res+=st.top();
                st.pop();
            }
            st.push(x);
        }
    }
    while(!st.empty()){
        res+=st.top();
        st.pop();
    }
    cout<<res;
}