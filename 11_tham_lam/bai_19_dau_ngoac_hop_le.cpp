#include<bits/stdc++.h>
using namespace std;
int check_khong_hop_le(string s){
    stack<int> st;
    int dem=0;
    for(int i=0;i<s.size();i++){
        if(s[i]=='(') st.push(i);
        else{
            if(st.empty()) ++dem;
            else st.pop();
        }
    }
    return dem;
}
int main(){
    string s;
    cin>>s;
    cout<<check_khong_hop_le(s);
}