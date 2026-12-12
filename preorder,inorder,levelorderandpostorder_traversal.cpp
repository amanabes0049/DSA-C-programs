#include <iostream>
#include <vector>
#include <queue>
using namespace std;
class Node{
 public:
  int data;
  Node* left;
  Node* right;

  Node(int data){
    this->data=data;
    left=NULL;
    right=NULL;
  }
};
static int idx=-1;
Node* buildTree(vector<int> nodes){
  idx++;
  if(nodes[idx]==-1){
    return NULL;
  }
  Node* currNode=new Node(nodes[idx]);
  currNode->left=buildTree(nodes);
  currNode->right=buildTree(nodes); 

  return currNode;
}
void preorder(Node* root){
    if(root==NULL){
        return;
    }
    cout<<root->data<<" ";
    preorder(root->left);
    preorder(root->right);
}
void inorder(Node* root){
    if(root==NULL){
        return;
    }
    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right);
}
void postorder(Node* root){
    if(root==NULL){
        return;
    }
    postorder(root->left);
    postorder(root->right);
    cout<<root->data<<" ";
}
void levelorder(Node* root){
    if(root==NULL){
        return;
    }
    queue<Node*> q;
    q.push(root);
    while(!q.empty()){
        Node* curr=q.front();
        q.pop();
        cout<<curr->data<<" ";
        if(curr->left!=NULL){
            q.push(curr->left);
        }
        if(curr->right!=NULL){
            q.push(curr->right);
        }
       // cout<<endl;
    }
}
int main(){
    vector<int> nodes={1,2,4,-1,-1,5,-1,-1,3,-1,6,-1,-1};
    Node* root=buildTree(nodes);
    preorder(root);
    cout<<endl;
    inorder(root);
    cout<<endl;
    // cout<<"root = "<<root->data<<endl;
    postorder(root);
    cout<<endl;
    levelorder(root);
    return 0;
}