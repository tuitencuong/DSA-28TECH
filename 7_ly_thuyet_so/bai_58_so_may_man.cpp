#include<bits/stdc++.h>
using namespace std;
using ll=long long;
bool check(ll n){
    while(n){
        int tmp=n%10;
        if(tmp!=4&&tmp!=7) return 0;
        n/=10;
    }
    return 1;
}
int main(){
    ll n;
    cin>>n;
    bool var=0;
    for(int i=1;i<=sqrt(n);i++){
        if(n%i==0){
            if(check(i)||check(n/i)){
                var=1;
                break;
            }
        }
    }
    if(var) cout<<"YES";
    else cout<<"NO";
}