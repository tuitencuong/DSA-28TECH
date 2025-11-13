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
    if(root==NULL){
        root=new node(x);
    }
    if(x<root->data){
        root->left=chen(root->left,x);
    }
    if(x>root->data){
        root->right=chen(root->right,x);
    }
    return root;
}
void pos(node *root){
    if(!root) return;
    
    pos(root->left);
    pos(root->right);
    cout<<root->data<<' ';
}
int main(){
    cuongmixi;
    int n; cin>>n;
    int a[n];
    node *root=NULL;
    for(int i=0;i<n;i++){
        cin>>a[i];
        root=chen(root,a[i]);
    }
    pos(root);
}