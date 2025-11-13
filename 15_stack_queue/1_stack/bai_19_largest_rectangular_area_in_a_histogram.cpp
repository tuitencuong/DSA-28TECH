#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define cuongmixi ios_base::sync_with_stdio(false); cin.tie(NULL);
int n;
int main(){
    cuongmixi;
    cin>>n;
    ll a[n];
    for(int i=0;i<n;i++) cin>>a[i];
    vector<ll> l(n,-1),r(n,n);
    stack<ll> st;
    for(int i=0;i<n;i++){
        while(!st.empty()&&a[i]<=a[st.top()]){
            st.pop();
        }
        if(!st.empty()) l[i]=st.top();
        st.push(i);
    }
    stack<ll> st1;
    for(int i=n-1;i>=0;i--){
        while(!st1.empty()&&a[i]<=a[st1.top()]){
            st1.pop();
        }
        if(!st1.empty()) r[i]=st1.top();
        st1.push(i);
    }
    ll max1=-1;
    for(int i=0;i<n;i++){
        max1=max(max1,1ll*(r[i]-l[i]-1)*a[i]);
    }
    cout<<max1;
}