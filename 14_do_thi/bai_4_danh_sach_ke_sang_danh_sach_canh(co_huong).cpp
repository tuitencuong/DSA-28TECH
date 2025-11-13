#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    cin.ignore();
    vector<pair<int,int>> ve;
    for(int i=1;i<=n;i++){
        string s;
        getline(cin,s);
        stringstream ss(s);
        string word;
        while(ss>>word){
            ve.push_back({i,stoi(word)});
        }
    }
    sort(ve.begin(),ve.end());
    for(auto x:ve){
        cout<<x.first<<' '<<x.second<<endl;
    }
}