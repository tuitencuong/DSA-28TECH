#include<bits/stdc++.h>
using namespace std;
int n;
string tmp[10];
string s;
void xuly(){
    tmp[2]="abc";
    tmp[3]="def";
    tmp[4]="ghi";
    tmp[5]="jkl";
    tmp[6]="mno";
    tmp[7]="pqrs";
    tmp[8]="tuv";
    tmp[9]="wxyz";
}
void Try(int i,string res){
    if(res.size()==s.size()){
        cout<<res<<' ';
    }
    int num=s[i]-'0';
    for(auto x:tmp[num]){
        Try(i+1,res+x);
    }
}
int main(){
    cin>>s;
    sort(s.begin(),s.end());
    xuly();
    Try(0,"");
}