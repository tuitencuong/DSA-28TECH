#include<bits/stdc++.h>
using namespace std;
#define ll long long;
#define cuongmixi ios_base::sync_with_stdio(false); cin.tie(NULL);
int main(){
    cuongmixi;
    string s; cin>>s;
    int k; cin>>k;
    stack<pair<char,int>> st;
    for(auto c:s){
        if(!st.empty()){
            if(c==st.top().first) st.top().second++;
            else st.push({c,1});
            if(st.top().second==k){
                st.pop();
            }
        }
        else{
            st.push({c,1});
        }
    }
    string result;
    while (!st.empty()) {
        result = string(st.top().second, st.top().first) + result;
        st.pop();
    }
    if(result.size()==0) cout<<"EMPTY";
    else cout<<result;
}