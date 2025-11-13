#include<bits/stdc++.h>
using namespace std;
// Tất cả các chữ số từ 1 đến N đều xuất hiện trong K đúng 1 lần. => hoán vị
int n, used[1005], a[1005];
string res;
vector<string> ve;
void Try(int i){
    if(i==n+1){
        ve.push_back(res);
    }
    for(int j=1;j<=n;j++){
        if(!used[j]&&abs(j-a[i-1])!=1){
            used[j]=1;
            a[i]=j;
            res+=to_string(j);
            Try(i+1);
            res.erase(res.size()-1);
            used[j]=0;
        }
    }
}
int main(){
    cin>>n;
    a[0]=-1;
    Try(1);
    for(auto x:ve) cout<<x<<endl;
}