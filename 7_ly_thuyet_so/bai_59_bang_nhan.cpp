#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int main(){
    int n,x;
    cin>>n>>x;
    ll dem=0;
    for(int i=1;i<=sqrt(x);i++){
        if(x%i==0){
            if(i!=x/i&&i<=n&&x/i<=n) dem+=2;
            else if(i==x/i&&i<=n) ++dem;
        }
    }
    cout<<dem;
}