#include<bits/stdc++.h>
using namespace std;
int used[2005],n;
string tmp,s,s1;
vector<string> ve;
void Try(int i){
    if(tmp.size()==s1.size()){
        ve.push_back(tmp);
        return ;
    }
    for(int j=0;j<s1.size();j++){
        if(!used[j]){
            used[j]=1;
            tmp+=s1[j];
            Try(i+1);
            tmp.pop_back();
            used[j]=0;
        }
    }
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cin>>s;
    set<char> se;
    for(int i=0;i<s.size();i++){
        se.insert(s[i]);
    }
    for(auto x:se) s1+=x;
    Try(1);
    for(auto x:ve) cout<<x<<endl;
}