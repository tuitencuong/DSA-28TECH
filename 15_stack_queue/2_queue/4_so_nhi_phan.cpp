#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define cuongmixi ios_base::sync_with_stdio(false); cin.tie(NULL);

int main(){
    cuongmixi;
    int n; cin>>n;
    queue<string> q;
    string s;
    q.push("1");
    int dem=0;
    while(1){
        s=q.front();  q.pop();
        cout<<s<<' ';
        ++dem;
        if(dem==n) break;
        q.push(s+"0");
        q.push(s+"1"); 
    }
}