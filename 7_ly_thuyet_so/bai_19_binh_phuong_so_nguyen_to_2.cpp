#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int mod=1e9+7;
bool check(int n){
    if(n<2) return 0;
    int check=0;
    for(int i=2;i<=sqrt(n);i++){
        if(n%i==0){
            check=1;
            int dem=0;
            while(n%i==0){
                ++dem;
                n/=i;
            }
            if(dem<2) return 0;
        }
    }
    if(n>1) return 0;
    if(check) return 1;
    return 0;
}
int main(){
    int a,b;
    cin>>a>>b;
    for(int i=a;i<=b;i++){
        if(check(i)){
            cout<<i<<' ';
        }
    }
}