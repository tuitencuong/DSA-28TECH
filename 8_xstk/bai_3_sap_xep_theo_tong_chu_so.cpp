#include<bits/stdc++.h>
using namespace std;
int tach(int n){
    int tmp=0;
    while(n){
        tmp+=n%10;
        n/=10;
    }
    return tmp;
}
bool cmp(int a,int b){
    if(tach(a)!=tach(b)) return tach(a)<tach(b);
    return a<b;
}
int main(){
    int n;
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    sort(a,a+n,cmp);
    for(int i=0;i<n;i++) cout<<a[i]<<' ';
}