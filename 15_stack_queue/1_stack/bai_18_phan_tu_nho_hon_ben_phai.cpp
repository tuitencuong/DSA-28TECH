#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define cuongmixi ios_base::sync_with_stdio(false); cin.tie(NULL);

int main(){
    int n;
    cin>>n;
    int a[n];
    stack<int> st;
    // stack luu chi so cua phan tu dau tien
    vector<int> res(n,-1);
    for(int i=0;i<n;i++) cin>>a[i];
    for(int i=n-1;i>=0;i--){
        while(!st.empty()&&a[st.top()]<=a[i]){
            st.pop();
        }
        if(!st.empty()) res[i]=st.top();
        st.push(i);
    }
    vector<int> ans(n,-1);
    for(int i=0;i<n;i++){
        int idx=res[i];
        if(idx!=-1){
            for(int j=idx+1;j<n;j++){
                if(a[j]<a[idx]){
                    ans[i]=a[j];
                    break;
                }
            }
        }
    }
    for(int i=0;i<n;i++) cout<<ans[i]<<' ';
}