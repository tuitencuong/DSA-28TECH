#include<bits/stdc++.h>
using namespace std;
bool check(string s){
    int l=0,r=s.size()-1;
    while(l<r){
        if(s[l]!=s[r]) return 0;
        ++l;--r;
    }
    return 1;
}
vector<vector<string>> ve;
vector<string> tmp;
void Try(int bd,string s){
    if(bd>=s.size()) ve.push_back(tmp);
    for(int j=bd;j<s.size();j++){
        if(check(s.substr(bd,j-bd+1))){
            tmp.push_back(s.substr(bd,j-bd+1));
            Try(j+1,s);
            tmp.pop_back();
        }
    }
}
int main(){
    string s;
    cin>>s;
    Try(0,s);
    for(auto x:ve){
        for(auto y:x){
            cout<<y<<' ';
        }
        cout<<endl;
    }
}