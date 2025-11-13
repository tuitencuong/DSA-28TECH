#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define cuongmixi ios_base::sync_with_stdio(false); cin.tie(NULL);
struct node{
    int data;
    node *left,*right;
    node(int x){
        data=x;
        left=right=NULL;
    }
};
node *chen(node *root,int x){
    if(!root) root=new node(x);
    if(x<root->data) root->left=chen(root->left,x);
    if(x>root->data) root->right=chen(root->right,x);
    return root;
}
bool search(node *root,int x){
    if(!root) return 0;
    if(root->data==x) return 1;
    if(x<root->data) return search(root->left,x);
    if(x>root->data) return search(root->right,x);
}
int main(){
    cuongmixi
    int n; cin>>n;
    int a[n];
    node *root=NULL;
    for(int i=0;i<n;i++){
        cin>>a[i];
        root=chen(root,a[i]);
    }
    int x; cin>>x;
    if(search(root,x)) cout<<"YES";
    else cout<<"NO";
}