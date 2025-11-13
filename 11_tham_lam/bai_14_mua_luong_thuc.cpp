#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int main(){
    int n,s,m;
    cin>>n>>s>>m;
    if(n*(s-s/7)<s*m) cout<<-1;
    else{
        if(s*m%n==0) cout<<(s*m)/n;
        else cout<<(s*m)/n+1;
    }
}