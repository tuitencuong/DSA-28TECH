#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int main(){
    int s,k;
    cin>>s>>k;
    if(9*k<s){
        cout<<-1;
        return 0;
    }
    s--;
    vector<int> ve;
    for(int i=0;i<k;i++){
        if(s>=9){
            ve.push_back(9);
            s-=9;
        }
        else if(s>0){
            ve.push_back(s);
            s=0;
        }
        else ve.push_back(0);
    }
    ve[k-1]+=1;
    for(int i=k-1;i>=0;i--) cout<<ve[i];
}