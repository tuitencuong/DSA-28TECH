#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define cuongmixi ios_base::sync_with_stdio(false); cin.tie(NULL);

int main(){
    cuongmixi; 
    int t; cin>>t;
    while(t--){
        int n; cin>>n;
        string s;
        queue<string> q;
        vector<string> ve;
        q.push("6");
        q.push("8");
        while(1){
            s=q.front(); q.pop();
            if(s.size()>n) break;
            ve.push_back(s);
            
            q.push(s+"6");
            q.push(s+"8");
        }
        cout<<ve.size()<<endl;
        for(int i=ve.size()-1;i>=0;i--){
            cout<<ve[i]<<' ';
        }
        cout<<endl;
    }
}