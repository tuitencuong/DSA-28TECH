#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define cuongmixi ios_base::sync_with_stdio(false); cin.tie(NULL);

int prime[20005];
void sang(){
    for(int i=2;i<=20004;i++) prime[i]=1;
    for(int i=2;i<=sqrt(20005);i++){
        if(prime[i]){
            for(int j=i*i;j<20005;j+=i){
                prime[j]=0;
            }
        }
    }
}
int main(){
    cuongmixi;
    sang();
    int t; cin>>t;
    while(t--){
        string s1,s2;
        cin>>s1>>s2;
        vector<int> mp(1e5,0);
        queue<pair<string,int>> q;
        q.push({s1,0});
        while(!q.empty()){
            pair<string,int> x=q.front(); q.pop();
            string s=x.first;
            if(x.first==s2){
                cout<<x.second<<endl;
                break;
            }
            for(int i=0;i<4;i++){
                for(int j=0;j<=9;j++){
                    if((i==0&&j==0)||j==(s[i]-'0')) continue; //xây dựng những cấu hình mới
                    string tmp=s;
                    tmp[i]=j+'0';
                    int num=stoi(tmp);
                    if(prime[num]&&!mp[num]){
                        q.push({tmp,x.second+1});
                        mp[num]=1;
                    }
                }
            } 
        }
    }
}