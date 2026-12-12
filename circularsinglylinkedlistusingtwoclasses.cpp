#include <iostream>
using namespace std;
class Node{
public:
 int val;
 Node* next;
 Node(int v){
    val=v;
    next=NULL;
 }
};
class circularll{
 public:
  Node* head=NULL;
  Node* tail=NULL;
  void push_front(int v){
    Node* newnode= new Node(v);
    if(head==NULL){
       head=tail=newnode;
       tail->next=head;
       return;
    }
    newnode->next=head;
    tail->next=newnode;
    head=newnode;
  }
  void push_back(int v){
    Node* newnode=new Node(v);
    if(head==NULL){
        head=tail=newnode;
        tail->next=head;
        return;
    }
    tail->next=newnode;
    newnode->next=head;
    tail=newnode;
  }
  void pop_front(){
    if(head==NULL){
        cout<<"list is empty";
        return;
    }
    if(head==tail){
        Node* temp1=head;
        delete temp1;
        head=tail=NULL;
        return;
    }
    Node* temp=head;
    head=head->next;
    temp->next=NULL;
    tail->next=head;
    delete temp;
  }
 void pop_back(){
    if(head==NULL){
        cout<<"list is empty";
        return;
    }
    if(head==tail){
        Node* temp1=tail;
        delete temp1;
        head=tail=NULL;
        return;
    }
   Node* temp=tail;
   Node* temp2=head;
   while(temp2->next!=tail){
    temp2=temp2->next;
   }
   temp2->next=head;
   tail=temp2;
   temp->next=NULL;
   delete temp;
 }
 void printcll(){
    Node* temp=head;
    do{
        cout<<temp->val<<"->";
        temp=temp->next;
    }while(temp!=head);
    cout<<head->val<<endl;
 }
};

int main(){
  circularll cll;
  cll.push_front(3);
  cll.push_front(4);
  cll.push_front(5);
  cll.push_back(6);
  cll.push_back(7);
  cll.printcll();
  cll.pop_back();
  cll.pop_front();
  cout<<"new list: ";
  cll.printcll();
  return 0;
}