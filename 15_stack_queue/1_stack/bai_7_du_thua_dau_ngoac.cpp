#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define cuongmixi ios_base::sync_with_stdio(false); cin.tie(NULL);

int main(){
    cuongmixi;
    string s; cin>>s;
    stack<char> st;
    for(int i=0;i<s.size();i++){
        if(s[i]!=')'){
            st.push(s[i]);
        }
        else{
            int ok=0;
            while(!st.empty()){
                char c=st.top(); st.pop();
                if(c=='+'||c=='-'||c=='*'||c=='/') ok=1;
                if(c=='('){
                    break;
                }
            }
            if(!ok){
                cout<<"YES";
                return 0;
            }
        }
    }
    cout<<"NO";
}