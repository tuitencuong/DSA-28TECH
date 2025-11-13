#include<bits/stdc++.h>
using namespace std;
int n,k;
bool check(int n){
    if(n<2) return 0;
    for(int i=2;i<=sqrt(n);i++){
        if(n%i==0) return 0;
    }
    return 1;
}
vector<int> primes;
vector<vector<int>> ve;
vector<int> tmp; 
void Try(int i,int bd,int sum){
    if(sum==n&&i==k+1){
        ve.push_back(tmp);
    }
    for(int j=bd;j<primes.size();j++){
        if(sum+primes[j]<=n){
            tmp.push_back(primes[j]);
            Try(i+1,j+1,sum+primes[j]);
            tmp.pop_back();
        }
    }
}
int main(){
    for(int i=2;i<=500;i++){
        if(check(i)){
            primes.push_back(i);
        }
    }
    cin>>n>>k;
    Try(1,0,0);
    if(ve.size()==0){
        cout<<"NOT FOUND";
        return 0;
    }
    for(auto x:ve){
        for(int i=0;i<x.size();i++){
            cout<<x[i];
            if(i!=x.size()-1) cout<<" + ";
            else cout<<" ";
        }
        cout<<endl;
    }
}