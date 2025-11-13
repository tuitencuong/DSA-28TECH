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
int heght(node *root){
    if(!root) return 0;
    return max(heght(root->left),heght(root->right))+1;
}
//cnt để đếm xem đang ở mức nào 
int h;
bool check(node *root,int cnt){
    if(!root) return 1;
    if(!root->left&&!root->right){
        return cnt==h;
    }
    return check(root->left,cnt+1)&&check(root->right,cnt+1);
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
    h=heght(root);
    if(check(root,1)) cout<<"YES";
    else cout<<"NO";
}