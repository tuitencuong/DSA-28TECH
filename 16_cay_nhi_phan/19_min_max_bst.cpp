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
int max1(node *root){
    if(!root->right) return root->data;
    else return max1(root->right);
}
int min1(node *root){
    if(!root->left) return root->data;
    else return min1(root->left);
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
    cout<<max1(root)<<' '<<min1(root);
}