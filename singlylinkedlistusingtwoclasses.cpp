#include <iostream>
using namespace std;
class Node{
 public:
   int a;
   Node* next;
   Node(int v){
    a=v;
    next=NULL;
   }
};
class List{
    // Node* head;
    // Node* tail;
  public:
//    List(){
//      head=tail=NULL;
//    }
   Node* head=NULL;
   Node* tail=NULL;
   void push_front(int a){
     Node* newnode=new Node(a);
     if(head==NULL){
        head=tail=newnode;
        return ;
     }
     newnode->next=head;
     head=newnode;
    }
    void push_back(int a){
        Node* newnode=new Node(a);
        if(head==NULL){
            head=tail=newnode;
            return;
        }
       tail->next=newnode;
       tail=newnode;
    }
    void printll(){
        Node* temp=head;
        while(temp!=NULL){
            cout<<temp->a<<"->";
            temp=temp->next;
        }
        cout<<"NULL"<<endl;
    }
    void pop_front(){
        if(head==NULL){
            cout<<"list is empty";
            return;
        }
        Node* temp=head;
        head=head->next;
        temp->next=NULL;
        delete temp;
    }
    void pop_back(){
        if(head==NULL){
            cout<<"list is empty";
            return;
        }
        Node* temp=head;
        while(temp->next!=tail){
            temp=temp->next;
        }
        temp->next=NULL;
        delete tail;
        tail=temp;
    }
    void insert(int v,int pos){
        if(pos<0){
            cout<<"invalid position";
            return;
        }
        if(pos==0){
            push_front(v);
            return;
        }
        Node* newnode=new Node(v);
        Node* temp=head;
        for(int i=0;i<pos-1;i++){
           temp=temp->next;
        }
        newnode->next=temp->next;
        temp->next=newnode;
    }
};

int main(){
    List ll;
    ll.push_front(8);
    ll.push_front(5);
    ll.push_back(6);
    ll.push_back(7);
    ll.printll();
    cout<<"new list";
    ll.pop_back();
    ll.printll();
    ll.insert(4,3);
    ll.printll();
    return 0;
}