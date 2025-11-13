#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define cuongmixi ios_base::sync_with_stdio(false); cin.tie(NULL);
// u là cha v là con
struct node{
    int data;
    node *left;
    node *right;
    node(int x){
        data=x;
        left=right=NULL;
    }
};

void makeNode(node* root,int u,int v,char c){
    if(c=='L') root->left=new node(v);
    else root->right=new node(v);
}
void insertNode(node* root,int u,int v,char c){
    if(root==NULL) return;
    if(root->data==u) makeNode(root,u,v,c);
    else{
        insertNode(root->left,u,v,c); //tim trai
        insertNode(root->right,u,v,c); //tim phai
    }
}
void Preorder(node *root){
    if(root!=NULL){
        cout<<root->data<<' '; 
        Preorder(root->left);
        Preorder(root->right);
        
    }
}
int main(){
    cuongmixi;
    int n; cin>>n;
    node *root=NULL;
    for(int i=0;i<n;i++){
        int u,v; char c;
        cin>>u>>v>>c;
        if(root==NULL){
            root=new node(u);
            makeNode(root,u,v,c);
        }
        else insertNode(root,u,v,c);
    }
    Preorder(root);
}