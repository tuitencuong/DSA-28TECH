#include<bits/stdc++.h>
using namespace std;
vector<char> convert_number(long long n){
    vector<char> ve;
    while(n){
        if(n%2==0){
            ve.push_back('0');
        }
        else{
            ve.push_back('1');
        }
        n/=2;
    }
    reverse(ve.begin(),ve.end());
    vector<char> tmp;
    int id=0;
    for(int i=1;i<=64;i++){
        if(i<=64-ve.size()) tmp.push_back('0');
        else tmp.push_back(ve[id++]);
    }
    return tmp;
}

int main(){
    int t; cin >> t;
    while(t--){
        long long n;
        cin >> n;
        vector<char> bin = convert_number(n);
        for(char x : bin){
            cout << x;
        }
        cout << endl;
    }
    return 0;
}