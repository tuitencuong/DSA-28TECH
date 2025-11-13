#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int n;
string tmp;
vector<string> ve;
int used[2005];
void Try(int i){
    if(i==n+1){
        ve.push_back(tmp);
    }
    for(int j=1;j<=n;j++){
        if(!used[j]){
            used[j]=1;
            tmp+=(j+'0');
            Try(i+1);
            used[j]=0;
            tmp.pop_back();
        }
    }
}
int main(){
    cin>>n;
    vector<string>tmp;
    for(int i=0;i<n;i++){
        string haha;
        cin>>haha;
        tmp.push_back(haha);
    }
    sort(tmp.begin(),tmp.end());
    Try(1);
    for(auto x:ve){
        for(int i=0;i<x.size();i++){
            cout<<tmp[x[i]-'0'-1]<<" ";
        }
        cout<<endl;
    }
}