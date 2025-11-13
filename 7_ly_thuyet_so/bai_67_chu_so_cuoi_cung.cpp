#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int main(){
    int p,x;
    cin>>p>>x;
    p%=10;
    ll tmp=1;
    for(int i=1;i<=x;i++){
        tmp*=p;
        tmp%=10;
    }
    cout<<tmp;
}