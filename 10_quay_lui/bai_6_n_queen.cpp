#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int n,a[1005][1005],used[1000],xuoi[1000],nguoc[1000];
int dem=0;
void Try(int i){
    if(i==n+1) ++dem;
    for(int j=1;j<=n;j++){
        if(!used[j]&&!xuoi[i-j+n]&&!nguoc[i+j-1]){
            used[j]=1; xuoi[i-j+n]=1; nguoc[i+j-1]=1;
            Try(i+1);
            used[j]=0; xuoi[i-j+n]=0; nguoc[i+j-1]=0;
        }
    }
}
int main(){
    cin>>n;
    Try(1);
    cout<<dem;
}