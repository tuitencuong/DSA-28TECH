#include<bits/stdc++.h>
using namespace std;
int n,ok=1;
string s;
vector<string> res;
void sinh(){
    int i=s.size()-1;
    while(i>=0&&s[i]=='1'){
        s[i]='0';
        --i;
    }
    if(i==-1) ok=0;
    else{
        s[i]='1';
    }
}
void init(){
    for(int i=1;i<=15;i++){
        ok=1;
        s=string(i,'0');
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
        if(x.size()<=n) ve.push_back(x);
        else break;
    }
    sort(ve.begin(),ve.end());
    for(auto x:ve) cout<<x<<endl;
}