#include<bits/stdc++.h>
using namespace std;
int a[2005],used[2005];
int n;
vector<string> ve;
void Try(int i){
    if(i==n+1){
        string tmp;
        for(int i=1;i<=n;i++){
            tmp+=to_string(a[i]);
        }
        ve.push_back(tmp);
    }
    for(int j=1;j<=n;j++){
        if(!used[j]&&abs(j-a[i-1])>1){
            used[j]=1;
            a[i]=j;
            Try(i+1);
            used[j]=0;
        }
    }
}
int main(){
    cin>>n;
    a[0]=-1;
    Try(1);
    sort(ve.begin(),ve.end());
    for(auto x:ve) cout<<x<<endl;
}