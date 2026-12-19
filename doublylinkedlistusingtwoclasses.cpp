#include <iostream>
using namespace std;
class Node{
    public:
    int val;
    Node* next;
    Node* prev;
    Node(int v){
      val=v;
      next=prev=NULL;
    }
};
class doublyll{
public:
  Node* head=NULL;
  Node* tail=NULL;
  void push_front(int v){
    Node* newnode=new Node(v);
    if(head==NULL){
        head=tail=newnode;
        return ;
    }
    newnode->next=head;
    head->prev=newnode;
    head=newnode;
  }

  void push_back(int v){
    Node* newnode=new Node(v);
    if(head==NULL){
        head=tail=newnode;
        return;
    }
    tail->next=newnode;
    newnode->prev=tail;
    tail=newnode;
  }
  void pop_back(){
    if(head==NULL){
        cout<<"list is empty";
        return;
    }
    Node* temp=tail;
    tail=tail->prev;
    tail->next=NULL;
    temp->prev=NULL;
    delete temp;
  }
  void pop_front(){
    if(head==NULL){
        cout<<"list is empty";
        return;
    }
    Node* temp=head;
    head=head->next;
    head->prev=NULL;
    temp->next=NULL;
    delete temp;
  }
  void deleteatgivenposition(int pos){
    if(head==NULL){
        cout<<"list is empty";
        return;
    }
    Node* temp=head;
    if(pos==1){
        head=head->next;
        if(head!=NULL){
        head->prev=NULL;}
        else{
          tail=NULL;
        }
        temp->next=NULL;
        delete temp;
        return;
    }
    for(int i=1;temp!=NULL && i<pos;i++){
      temp=temp->next;
    }
    if(temp==NULL){
      cout<<"invalid position";
      return;
    }
    if(temp->prev!=NULL){
      temp->prev->next=temp->next;
      temp->next=NULL;
      temp->prev=NULL;
      delete temp;
    }

  }
  void printdll(){
    Node* temp=head;
    while(temp!=NULL){
        cout<<temp->val<<"<=>";
        temp=temp->next;
    }
    cout<<"NULL"<<endl;
  }
};
int main(){
    doublyll dll;
    dll.push_front(6);
    dll.push_front(7);
    dll.push_front(8);
    dll.push_back(9);
    dll.printdll();
    cout<<endl;
    dll.pop_front();
    dll.pop_back();
    cout<<"newlist: ";
    dll.printdll();
    return 0;
}