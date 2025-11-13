#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define cuongmixi ios_base::sync_with_stdio(false); cin.tie(NULL);

int main(){
    cuongmixi;
    int n; cin>>n;
    int a[n];
    vector<int> res(n, -1);
    stack<int> st;
    for(int i=0;i<n;i++) cin>>a[i];
    for(int i=n-1;i>=0;i--){
        while (!st.empty() && st.top() <= a[i]) {
            st.pop();
        }
        
        if (!st.empty()) {
            res[i]=st.top();
        }
        st.push(a[i]);
    }
    for(int i=0;i<n;i++) cout<<res[i]<<' ';
}