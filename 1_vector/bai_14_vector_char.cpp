#include<bits/stdc++.h>
using namespace std;
vector<char> nhap(){
    vector<char> ve;
    char tmp;
    while(cin>>tmp){
        ve.push_back(tmp);
    }
    return ve;
}

vector<char> thaydoi(vector<char> ve){
    vector<char> tmp;
    for(int i=0;i<ve.size();i++){
        if(islower(ve[i])){
            tmp.push_back(toupper(ve[i]));
        }
        else if(isupper(ve[i])){
            tmp.push_back(tolower(ve[i]));
        }
        else tmp.push_back(ve[i]);
    }
    return tmp;
}

void in(vector<char> ve){
    for(auto x:ve) cout<<x<<' ';
}
int main(){
    vector<char> v = nhap();
    vector<char> res = thaydoi(v);
    in(res);
}
