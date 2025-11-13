#include<bits/stdc++.h>
using namespace std;
string s;
int ok=1;
void sinh(){
    int i=s.size()-2;
    while(i>=0&&s[i]>=s[i+1]){
        --i;
    }
    if(i==-1) ok=0;
    else{
        int j=s.size()-1;
        while(s[j]<=s[i]) --j;
        swap(s[i],s[j]);
        reverse(s.begin()+i+1,s.end());
    }
}
int main(){
    cin>>s;
    sinh();
    if(!ok) cout<<"NOT EXIST";
    else{
        cout<<s;
    }
}