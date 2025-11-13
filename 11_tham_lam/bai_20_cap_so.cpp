#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int a[n];
    vector<int> c,l;
    for(int i=0;i<n;i++) {
        cin>>a[i];
        if(a[i]%2==0) c.push_back(a[i]);
        else l.push_back(a[i]);
    }
    if(c.size()%2==0){
        cout<<"YES";
    }
    else{
        for(int x:c){
            for(int y:l){
                if(abs(x-y)==1){
                    cout<<"YES";
                    return 0;
                }
            }
        }
        cout<<"NO";
    }
}