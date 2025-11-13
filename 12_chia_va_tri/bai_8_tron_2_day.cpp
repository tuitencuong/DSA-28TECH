#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,m,cnt;
    cin>>n>>m>>cnt;
    int a[n],b[m];
    for(int i=0;i<n;i++) cin>>a[i];
    for(int i=0;i<m;i++) cin>>b[i];
    int idx1=0,idx2=0;
    int tmp,dem=0,check=0;
    while(idx1<n&&idx2<m){
        if(a[idx1]<=b[idx2]){
            ++dem;
            if(dem==cnt){
                tmp=a[idx1];
                check=1;
                break;
            }
            ++idx1;
        }
        else{
            ++dem;
            if(dem==cnt){
                tmp=b[idx2];
                check=1;
                break;
            }
            ++idx2;
        }
    }
    if(check){
        cout<<tmp;
        return 0;
    }
    while(idx1<n){
        ++dem;
        if(dem==cnt){
            tmp=a[idx1];
            break;
        }
        ++idx1;
    }
    while(idx2<m){
        ++dem;
        if(dem==cnt){
            tmp=b[idx2];
            break;
        }
        ++idx2;
    }
    cout<<tmp;
}