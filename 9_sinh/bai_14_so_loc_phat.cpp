#include<bits/stdc++.h>
using namespace std;
int n,a[2005],ok=1;
void ktao(){
    for(int i=1;i<=n;i++){
        a[i]=6;
    }
}
void sinh(){
    int i=n;
    while(i>=0&&a[i]==8){
        a[i]=6;
        --i;
    }
    if(i==0) ok=0;
    else a[i]=8;
}
bool cuongmixi(int a[],int n){
    if(a[1]!=8||a[n]!=6) return 0;
    int dem8=0,dem6=0;
    for(int i=1;i<=n;i++){
        if(a[i]==6){
            ++dem6;
            dem8=0;
        }
        if(a[i]==8){
            ++dem8;
            dem6=0;
        }
        if(dem8==2) return 0;
        if(dem6>3) return 0; 
    }
    return 1;
}
int main(){
    cin>>n;
    ktao();
    while(ok){
        if(cuongmixi(a,n)){
            for(int i=1;i<=n;i++){
                cout<<a[i];
            }
            cout<<endl;
        }
        sinh();
    }
}