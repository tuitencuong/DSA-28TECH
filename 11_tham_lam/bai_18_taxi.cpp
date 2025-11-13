#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int main(){
    int n; cin>>n;
    int a[n];
    int dem1=0,dem2=0,dem3=0;
    int dem=0;
    for(int i=0;i<n;i++){
        cin>>a[i];
        if(a[i]==1) ++dem1;
        else if(a[i]==2) ++dem2;
        else if(a[i]==3) ++dem3;
        else if(a[i]==4) ++dem;
    }
    // cout<<dem1<<' '<<dem2<<' '<<dem3<<' '<<dem;
    dem+=dem2/2;
    if(dem2%2==0){
        if(dem3>=dem1){
            dem+=dem3;
        }
        else{
            dem+=dem3;
            dem1-=dem3;
            dem+=dem1/4;
            dem1%=4;
            if(dem1!=0) dem++; 
        }
    }
    else{
        if(dem3>=dem1){
            dem+=dem3+1;
        }
        else{
            dem+=dem3;
            dem1-=dem3;
            if(dem1<2) dem++;
            else{
                dem++;
                dem1-=2;
                if(dem1%4==0) dem+=dem1/4;
                else dem+=dem1/4+1;
            }
        }
    }
    cout<<dem;
}