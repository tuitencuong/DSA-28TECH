#include<bits/stdc++.h>
using namespace std;
string s;
int ok=1;
void sinh(){
    int i=s.size()-1;
    while(i>=0&&s[i]=='1'){
        s[i]='0';
        i--;
    }
    if(i==-1) ok=0;
    else s[i]='1';
}
int main(){
    cin>>s;
    sinh();
    if(ok==0){
        for(int i=0;i<s.size();i++){
            cout<<0;
            
        }
        return 0;
    }
    cout<<s;
}