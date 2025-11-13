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
void bfs(node *root){
    queue<node*> q;
    q.push(root);
    while(!q.empty()){
        node *x=q.front(); q.pop();
        cout<<x->data<<' ';
        if(x->left!=NULL){
            q.push(x->left);
        }
        if(x->right!=NULL){
            q.push(x->right);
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
    bfs(root);
}