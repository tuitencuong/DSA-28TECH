#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int main(){
    string s;
    cin>>s;
    map<char,int> mp;
    int max1=INT_MIN;
    for(int i=0;i<s.size();i++){
        mp[s[i]]++;
        max1=max(max1,mp[s[i]]);
    }
    int tmp=s.size();
    if(max1<=(tmp-1)/2+1) cout<<"YES";
    else cout<<"NO";
}