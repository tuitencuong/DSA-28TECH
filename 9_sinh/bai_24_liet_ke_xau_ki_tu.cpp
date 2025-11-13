#include<bits/stdc++.h>
using namespace std;
using ll=long long;
char n;
int k,a[2005],x[2005];
string s;
void Try(int i,int bd){
    if(i==k+1){
        cout<<s<<endl;
        return ;
    }
    for(char j='A';j<=n;j++){
        s+=j;
        Try(i+1,j);
        s.pop_back();
    }
}
int main(){
    cin>>n>>k;
    Try(1,1);
}
