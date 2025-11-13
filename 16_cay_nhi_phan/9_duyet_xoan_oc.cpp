#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define cuongmixi ios_base::sync_with_stdio(false); cin.tie(NULL);
struct node{
    int data;
    node *left;
    node *right;
    node(int x){
        data=x;
        left=NULL;
        right=NULL;
    }
};
void makeNode(node *root,int u,int v,char c){
    if(c=='L') root->left=new node(v);
    else root->right=new node(v);
}
void insertNode(node *root,int u,int v,char c){
    if(root==NULL) return;
    if(root->data==u) makeNode(root,u,v,c);
    else{
        insertNode(root->left,u,v,c);
        insertNode(root->right,u,v,c);
    }
}
void duyet(node *root){
    stack<node*> st1,st2;
    st1.push(root);
    while(!st1.empty()||!st2.empty()){
        while(!st1.empty()){
            node *x=st1.top(); st1.pop();
            cout<<x->data<<' ';
            if(x->right!=NULL) st2.push(x->right);
            if(x->left!=NULL) st2.push(x->left);
        }
        while(!st2.empty()){
            node *x=st2.top(); st2.pop();
            cout<<x->data<<' ';
            if(x->left!=NULL) st1.push(x->left);
            if(x->right!=NULL) st1.push(x->right);
        }        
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
    duyet(root);
}