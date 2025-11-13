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
int a[2005];
void dfs(node *root,int cnt){
    if(!root) return;
    a[root->data]=cnt;
    if(root->left) dfs(root->left,cnt+1);
    if(root->right) dfs(root->right,cnt+1); 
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
    dfs(root,0);
    int max1=-1,dem=0;
    for(int i=1;i<=1000;i++){
        if(a[i]) max1=max(max1,a[i]);
    }
    for(int i=1;i<=1000;i++){
        if(a[i]==max1) ++dem;
    }
    cout<<dem;
}