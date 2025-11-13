#include<bits/stdc++.h>
using namespace std;
set<string> se;
string s;
string tmp;
void Try(int i){
    if(tmp.size()==s.size()){
        se.insert(tmp);
        return;
    }
    for(char x:{tolower(s[i]),toupper(s[i])}){
        tmp+=x;
        Try(i+1);
        tmp.pop_back();
    }
}
int main(){
    cin>>s;
    Try(0);
    for(auto x:se){
        cout<<x<<endl;
    }
}