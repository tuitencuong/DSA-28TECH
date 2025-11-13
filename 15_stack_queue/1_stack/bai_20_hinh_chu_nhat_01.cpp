#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define cuongmixi ios_base::sync_with_stdio(false); cin.tie(NULL);

// mỗi hàng coi như 1 bài hcn lớn nhất
int n,m;
int a[2005][2005];
ll dientich(vector<int> &h){
    vector<int> l(m,-1),r(m,m);
    stack<int> st;
    for(int i=0;i<m;i++){
        while(!st.empty()&&h[i]<=h[st.top()]){
            st.pop();
        }
        if(!st.empty()) l[i]=st.top();
        st.push(i);
    }
    stack<int> st1;
    for(int i=m-1;i>=0;i--){
        while(!st1.empty()&&h[i]<=h[st1.top()]){
            st1.pop();
        }
        if(!st1.empty()) r[i]=st1.top();
        st1.push(i);
    }
    ll max1=-1;
    for(int i=0;i<m;i++){
        max1=max(max1,1ll*(r[i]-l[i]-1)*h[i]);
    }
    return max1;    
} 
int main(){
    cuongmixi;
    cin>>n>>m;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>a[i][j];
        }
    }
    vector<int> h(m,0);
    ll max1=-1;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(a[i][j]){
                h[j]=h[j]+1;
            }
            else h[j]=0;
        }
        max1=max(max1,dientich(h));
    }
    cout<<max1;
}