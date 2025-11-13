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
        left=right=NULL;
    }
};
void makeNode(node *root,int u,int v,char c){
    if(c=='L') root->left=new node(v);
    else root->right=new node(v);
}
void insertNode(node *root,int u,int v,char c){
    if(root==NULL) return;
    if(root->data==u){
        makeNode(root,u,v,c);
    }
    else{
        insertNode(root->left,u,v,c);
        insertNode(root->right,u,v,c);
    } 
}

bool isSame(node* a, node* b){
    if(!a && !b) return 1;
    if(!a || !b) return 0;
    if(a->data != b->data) return 0;
    return isSame(a->left, b->left) && isSame(a->right, b->right);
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
        else{
            insertNode(root,u,v,c);
        }
    }
    int m;cin>>m;
    node *root1=NULL;
    for(int i=0;i<m;i++){
        int u,v; char c;
        cin>>u>>v>>c;
        if(root1==NULL){
            root1=new node(u);
            makeNode(root1,u,v,c);
        }
        else{
            insertNode(root1,u,v,c);
        }
    }
    if(isSame(root,root1)) cout<<"YES";
    else cout<<"NO";
}