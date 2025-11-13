#include<bits/stdc++.h>
using namespace std;
int n,k,s,dem=0;
void nhap(){
    cin>>n>>k>>s;
}
// sum tinh tong, cnt dem so luong, pos de kh bi lap
void Try(int sum,int cnt,int pos){
    if(sum==s&&cnt==k){
        ++dem;
    }
    else{
        for(int j=pos;j<=n;j++){
            if(sum+j<=s&&cnt+1<=k){
                Try(sum+j,cnt+1,j+1);
            }
        }
    }
}
int main(){
    cin>>n>>k>>s;
    Try(0,0,1);
    cout<<dem;
}