#include<bits/stdc++.h>
using namespace std;
int x[4];
int max1=INT_MIN;
bool ok=1;
char a[2005];
void ktao(){
    for(int i=1;i<=3;i++){
        a[i]='+';
    }
}
void sinh(){
    int i=3;
    while(i>=1&&a[i]=='-'){
        a[i]='+';
        --i;
    }
    if(i==0) ok=0;
    else a[i]='-';
}
int main(){
    for(int i=0;i<=3;i++) cin>>x[i];
    ktao();
    while(ok){
        int sum=x[0];
        for(int i=1;i<=3;i++){
            if(a[i]=='-') sum-=x[i];
            if(a[i]=='+') sum+=x[i];
        }
        max1=max(max1,sum);
        sinh();
    }
    cout<<max1;
}