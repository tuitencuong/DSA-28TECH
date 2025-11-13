#include<bits/stdc++.h>
using namespace std;
// bai nay dung pos la duoc roi kh phai dung used
int n,a[1005],x[1005];
string res;
set<string> se;
void Try(int i,int bd){
    if(i>2){
        se.insert(res);
    }
    for(int j=bd;j<=n;j++){
        if(a[j]>x[i-1]){
            x[i]=a[j];
            res+=to_string(a[j])+' ';
            Try(i+1,j+1);
            res.erase(res.size()-1-to_string(a[j]).size());
        }
    }
}
int main(){
    cin>>n;
    for(int i=1;i<=n;i++) cin>>a[i];
    x[0]=0;
    Try(1,1);
    for(auto x:se) cout<<x<<endl;
}