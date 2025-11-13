#include<bits/stdc++.h>
using namespace std;
void max1(string &s){
    for(int i=0;i<s.size();i++){
        if(s[i]=='5') s[i]='6';
    }
}
void min1(string &s){
    for(int i=0;i<s.size();i++){
        if(s[i]=='6') s[i]='5';
    }
}
int main(){
    string x1,x2;
    cin>>x1>>x2;
    max1(x1); max1(x2);
    cout<<stoll(x1)+stoll(x2)<<" ";
    min1(x1); min1(x2);
    cout<<stoll(x1)+stoll(x2);
}