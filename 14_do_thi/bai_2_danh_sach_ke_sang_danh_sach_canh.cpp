#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    cin.ignore();
    int canh=0;
    while(n--){
        ++canh;
        string s;
        getline(cin,s);
        string word;
        stringstream ss(s);
        while(ss>>word){
            if(stoi(word)>canh){
                cout<<canh<<' '<<word<<endl;
            }
        }
    }
}