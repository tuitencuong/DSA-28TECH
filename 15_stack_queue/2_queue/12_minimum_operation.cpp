#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define cuongmixi ios_base::sync_with_stdio(false); cin.tie(NULL);

int main(){
    cuongmixi;
    int t; cin>>t;
    while(t--){
        int s,t;
        cin>>s>>t;
        queue<pair<int,int>> q;
        unordered_map<int,int> mp;
        q.push({s,0});
        mp[s]=1;
        while(!q.empty()){
            pair<int,int> x=q.front(); q.pop();
            if(x.first==t){
                cout<<x.second; break;
            }
            if(!mp[x.first*2]&&x.first<t){
                q.push({x.first*2,x.second+1});
                mp[x.first*2]=1;
            }
            if(!mp[x.first-1]&&x.first>0){
                q.push({x.first-1,x.second+1});
                mp[x.first-1]=1;
            }
        }
        cout<<endl;
    }
}