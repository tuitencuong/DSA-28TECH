#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define cuongmixi ios_base::sync_with_stdio(false); cin.tie(NULL);
struct node{
    int data;
    node *right,*left;
    node(int x){
        data=x;
        right=left=NULL;
    }
};
int preoder[2005],inorder[2005];
int n;
int tim(int a[],int x){
    for(int i=0;i<n;i++){
        if(a[i]==x) return i;
    }
    return 0;
}
void buildTree(node *root,int l,int r){
    int in_pos=tim(inorder,root->data);
    int pre_pos=tim(preoder,root->data);
    if(in_pos>l){
        root->left=new node(preoder[pre_pos+1]);
        buildTree(root->left,l,in_pos-1);
    }
    if(in_pos<r){
        int cnt=in_pos-l;
        root->right=new node(preoder[pre_pos+cnt+1]);
        buildTree(root->right,in_pos+1,r);
    }

}
void postorder(node *root){
    if(!root) return;
    postorder(root->left);
    postorder(root->right);
    cout<<root->data<<' '; 
}
int main(){
    cuongmixi;
    cin>>n;
    
    for(int i=0;i<n;i++) cin>>preoder[i];
    for(int i=0;i<n;i++) cin>>inorder[i];
    node *root=new node(preoder[0]);
    buildTree(root,0,n-1);
    postorder(root);
}