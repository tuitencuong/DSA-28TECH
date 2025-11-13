#include<bits/stdc++.h>
using namespace std;
int n,k;
string s;
vector<string> ve;
string tmp;
void Try(int i){
    for(int j=i;j<n;j++){
        tmp+=s[j];
        if(tmp.size()==k){
            ve.push_back(tmp);
        }
        else Try(j);
        tmp.pop_back();
    }
}
int main(){
    cin>>n>>k>>s;
    sort(s.begin(),s.end());
    Try(0);
    for(auto x:ve) cout<<x<<endl;
}