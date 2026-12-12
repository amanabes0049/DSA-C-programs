#include <iostream>
#include <vector>
#include <queue>
#include <climits>
using namespace std;
class Node{
  public:
   int val;
   Node* left;
   Node* right;
   Node(int v){
    val=v;
    left=NULL;
    right=NULL;
   }
};
static int idx=-1;
Node* buildtree(vector<int> nodes){
    idx++;
    if(nodes[idx]==-1){
        return NULL;
    }
    Node* currnode=new Node(nodes[idx]);
    currnode->left=buildtree(nodes);
    currnode->right=buildtree(nodes);

    return currnode;
}
int  heightoftree(Node* root){
    if(root==NULL){
        return 0;
    }
    int leftnode=heightoftree(root->left);
    int rightnode=heightoftree(root->right);

    return max(leftnode,rightnode)+1;
}
int numberofnodes(Node* root){
    if(root==NULL){
        return 0;
    }
    int leftnode=numberofnodes(root->left);
    int rightnode=numberofnodes(root->right);

    return leftnode+rightnode+1;
}
int sumofnodes(Node* root){
    if(root==NULL){
        return 0;
    }
    int leftnode=sumofnodes(root->left);
    int rightnode=sumofnodes(root->right);
    return leftnode+rightnode+root->val;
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
        cout<<curr->val<<" ";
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
    Node* root=buildtree(nodes);
    levelorder(root);
    cout<<endl;
    cout<<"height : "<<heightoftree(root)<<endl;
    cout<<"nodes : "<<numberofnodes(root)<<endl;
    cout<<"sum of nodes : "<<sumofnodes(root);
}