#include <iostream>
#include <list>
using namespace std;

template <class T>
class Node{
  public:
   T val;
   Node* next;
   Node(T v){
    val=v;
    next=NULL;
   }
};
template <class T>
class Stack{
   // list<T> ll;
  public:
    Node<T>* head;
  Stack(){
    head=NULL;
  }
   void push(T val){
      Node<T>* newnode=new Node<T>(val);
      if(head==NULL){
        head=newnode;
      }
      else{
        newnode->next=head;
        head=newnode;
      }
   // ll.push_front(val);
   }
   void pop(){
    if(isempty()){
        cout<<"List is empty"<<endl;
        return;
    }

    Node<T>* temp=head;
    head=head->next;
    temp->next=NULL;
    delete temp;

   // ll.pop_front();
   }
   void top(){
    if(isempty()){
        cout<<"List is empty"<<endl;
        return;
    }
    cout<<head->val<<" ";
    //cout<<ll.front()<<" ";
   }
   bool isempty(){
    if(head==NULL){
        return true;
    }
    else{
        return false;
    }
   }
};
int main(){
    Stack<int> s;
    
    s.top();
    s.pop();
}