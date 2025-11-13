#include<bits/stdc++.h>
using namespace std;
int used[2005],n;
char x;
char a[2005];
vector<string> ve;
void Try(int i){
    if(i==n+1){
        string tmp;
        for(int i=1;i<=n;i++){
            tmp+=a[i];
        }
        ve.push_back(tmp);
    }
    for(int j=1;j<=n;j++){
        if(!used[j]){
            used[j]=1;
            a[i]=j+'A'-1;
            Try(i+1);
            used[j]=0;
        }
    }
}
bool check(string s){
    for(int i=1;i<s.size()-1;i++){
        if((s[i]=='A'||s[i]=='E')){
            if(s[i-1]!='A'&&s[i-1]!='E'&&s[i+1]!='A'&&s[i+1]!='E') return 0;
        }
    }
    return 1;
}
int main(){
    cin>>x;
    n=x-'A'+1;
    Try(1);
    sort(ve.begin(),ve.end());
    for(auto x:ve){
        if(check(x)) cout<<x<<endl;
    }
}