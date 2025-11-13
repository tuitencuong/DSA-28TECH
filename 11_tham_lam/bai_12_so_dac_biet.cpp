#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int main(){
    ll n; cin>>n;
    for(ll i=n/7;i>=0;i--){
        ll tmp=n-i*7;
        if(tmp>=0&&tmp%4==0){
            ll j=tmp/4;
            string res=string(j,'4')+string(i,'7');
            cout<<res;
            return 0;
        }
    }
    cout<<-1;
}
