#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int a[2005],ok=1,n;
void ktao(){
    for(int i=1;i<=n;i++){
        a[i]=0;
    }
}
void sinh(){
    int i=n;
    while(i>=1&&a[i]==1){
        a[i]=0;
        --i;
    }
    if(i==0) ok=0;
    else {
        a[i]=1;
    }
}
int main(){
    cin>>n;
    if(n%2==0){
        n/=2;
        ktao();
        while(ok){
            for(int i=1;i<=n;i++){
                cout<<a[i];
            }
            for(int i=n;i>=1;i--){
                cout<<a[i];
            }
            cout<<endl;
            sinh();
        }
    }
    else{
        n/=2;
        ++n;
        ktao();
        while(ok){
            for(int i=1;i<=n;i++){
                cout<<a[i];
            }
            for(int i=n-1;i>=1;i--){
                cout<<a[i];
            }
            cout<<endl;
            sinh();
        }
    }
}