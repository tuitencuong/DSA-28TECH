#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int a[1005],n,ok;
vector<string> ans;
string s;
ll res[501];
void sinh(){
    int i=s.size()-1;
    while(i>=0&&s[i]=='8'){
        s[i]='0';
        --i;
    }
    if(i==-1) ok=0;
    else{
        s[i]='8';
    }
}
int main(){
    ok=1;
    s=string(18,'0');
    while(ok){
        ans.push_back(s);
        sinh();
    }
    for(int i=1;i<=400;i++){
        for(auto x:ans){
            ll tmp=stoll(x);
            if(tmp&&tmp%i==0){
                res[i]=tmp;
                break;
            }
        }
    }
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        cout<<res[n]<<endl;
    }
}