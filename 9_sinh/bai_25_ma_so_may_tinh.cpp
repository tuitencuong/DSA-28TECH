#include<bits/stdc++.h>
using namespace std;
int n;
vector<string> ve;
string tmp;
int used[2005];
void Try(int i,int cnt){
  if(cnt==n+1){
     ve.push_back(tmp);
     return;
  }
  if(i==n+1){
    for(int k=1;k<=n;k++){
      tmp+=to_string(k);
      Try(i,cnt+1);
      tmp.pop_back();
    }
  }
  for(int j=1;j<=n;j++){
    if(!used[j]){
        tmp+=(char)('A'+j-1);
        used[j]=1;
        Try(i+1,cnt);
        tmp.pop_back();
        used[j]=0;
    }
  }
}
int main(){
  cin>>n;
  Try(1,1);
  for(auto x:ve) cout<<x<<endl;
}