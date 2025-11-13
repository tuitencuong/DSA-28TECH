#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int n,k,a[2005],x[2005];
string s;
void Try(int i,int bd){
    if(i==k+1){
        cout<<s<<endl;
        return ;
    }
    for(int j=1;j<=n;j++){
        s+=to_string(j);
        Try(i+1,j);
        s.pop_back();
    }
}
int main(){
    cin>>n>>k;
    Try(1,1);
}