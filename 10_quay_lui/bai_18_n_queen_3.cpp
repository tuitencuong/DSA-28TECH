#include<bits/stdc++.h>
using namespace std;
int n,dem=0;
int used[1005],xuoi[1005],nguoc[1005],x[1005];
int a[1005][1005];
void Try(int i){
    if(i==n+1){
        for(int i=1;i<=n;i++){
            for(int j=1;j<=n;j++){
                if(a[i][j]) cout<<"Q";
                else cout<<".";
            }
            cout<<endl;
        }
        cout<<endl;
    }
    for(int j=1;j<=n;j++){
        if(!used[j]&&!xuoi[i-j+n]&&!nguoc[i+j-1]){
            used[j]=xuoi[i-j+n]=nguoc[i+j-1]=1;
            a[i][j]=1;
            Try(i+1);
            a[i][j]=0;
            used[j]=xuoi[i-j+n]=nguoc[i+j-1]=0;
        }
    }
}
int main(){
    cin>>n;
    Try(1);
}