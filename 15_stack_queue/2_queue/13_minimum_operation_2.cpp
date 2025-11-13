#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define cuongmixi ios_base::sync_with_stdio(false); cin.tie(NULL);

int main(){
    int t; cin>>t;
    while(t--){
        int n; cin>>n;
        queue<pair<int,int>> q;
        unordered_map<int,int> mp;
        q.push({n,0});
        mp[n]=1;
        while(!q.empty()){
            pair<int,int> x=q.front(); q.pop();
            if(x.first==1){
                cout<<x.second<<endl;
                break;
            }
            for(int i=2;i<=sqrt(x.first);i++){
                if(((x.first%i)==0)&&!mp[x.first/i]){
                    q.push({x.first/i,x.second+1});
                    mp[x.first/i]=1;
                }
            }
            if(!mp[x.first-1]&&x.first>0){
                q.push({x.first-1,x.second+1});
                mp[x.first-1]=1;
            }
        }
    }
}