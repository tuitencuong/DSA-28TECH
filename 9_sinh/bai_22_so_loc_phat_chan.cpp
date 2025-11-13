#include<bits/stdc++.h>
using namespace std;
int n,ok=1;
string s;
vector<string> res;
void sinh(){
    int i=s.size()-1;
    while(i>=0&&s[i]=='8'){
        s[i]='6';
        --i;
    }
    if(i==-1) ok=0;
    else{
        s[i]='8';
    }
}
void init(){
    for(int i=1;i<=15;i++){
        ok=1;
        s=string(i,'6');
        while(ok){
            string tmp=s;
            reverse(tmp.begin(),tmp.end());
            res.push_back(s+tmp);
            sinh();
        }
    }
}
int main(){
    init();
    cin>>n;
    vector<string> ve;
    for(auto x:res){
        if(ve.size()<n) ve.push_back(x);
    }
    for(auto x:ve) cout<<x<<" ";
}