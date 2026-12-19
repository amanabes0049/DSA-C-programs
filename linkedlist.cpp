#include <iostream>
using namespace std;
class Node{
    public:
    int info;
    Node* add;
    Node(int a){
        info=a;
        add=NULL;
    }
};
Node* creatnode(int a){
    Node* ptr;
    ptr=new Node(a);
    return ptr;
}
int main(){
    Node *ptr,*nptr,*cptr,*start,*temp;
    int n;
    cin>>n;
    ptr=creatnode(n);
    start=ptr;
    cout<<endl;
    cin>>n;
    nptr=creatnode(n);
    ptr->add=nptr;
    cout<<endl;
    cin>>n;
    cptr=creatnode(n);
    nptr->add=cptr;
    cout<<"linked list: ";
    cout<<endl;
    temp=start;
    cout<<temp->info<<" ";
    temp=temp->add;
    cout<<temp->info<<" ";
    temp=temp->add;
    cout<<temp->info<<" ";
    return 0;

}